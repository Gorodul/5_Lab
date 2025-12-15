#pragma once

#include "Counter.h"
#include <msclr/marshal_cppstd.h>

using namespace System;
using namespace System::Data;
using namespace System::Data::SqlClient;
using namespace msclr::interop;

public ref class DbHelper
{
private:
    String^ connectionString;

public:
    DbHelper()
    {
        connectionString =
            "Data Source=(localdb)\\MSSQLLocalDB;"
            "Integrated Security=True;";
    }


    DataTable^ GetAllRoutes()
    {
        DataTable^ table = gcnew DataTable();

        SqlConnection^ conn = gcnew SqlConnection(connectionString);
        try
        {
            conn->Open();
            String^ sql = "SELECT Number, Name, Price, CountPlace, SellTicket FROM Routes";
            SqlDataAdapter^ da = gcnew SqlDataAdapter(sql, conn);
            da->Fill(table);
        }
        finally
        {
            conn->Close();
        }

        return table;
    }

    void InsertRoute(const Counter& c)
    {
        SqlConnection^ conn = gcnew SqlConnection(connectionString);
        try
        {
            conn->Open();
            String^ sql = "INSERT INTO Routes (Number, Name, Price, CountPlace, SellTicket) "
                "VALUES (@Number, @Name, @Price, @CountPlace, @SellTicket)";
            SqlCommand^ cmd = gcnew SqlCommand(sql, conn);
            cmd->Parameters->AddWithValue("@Number", c.getNumber());
            cmd->Parameters->AddWithValue("@Name", gcnew String(c.getStationName().c_str()));
            cmd->Parameters->AddWithValue("@Price", c.getTicketPrice());
            cmd->Parameters->AddWithValue("@CountPlace", c.getCountPlace());
            cmd->Parameters->AddWithValue("@SellTicket", c.getSellTicket());
            cmd->ExecuteNonQuery();
        }
        finally
        {
            conn->Close();
        }
    }

    void UpdateRoute(const Counter& c)
    {
        SqlConnection^ conn = gcnew SqlConnection(connectionString);
        try
        {
            conn->Open();
            String^ sql = "UPDATE Routes SET Name=@Name, Price=@Price, "
                "CountPlace=@CountPlace, SellTicket=@SellTicket "
                "WHERE Number=@Number";
            SqlCommand^ cmd = gcnew SqlCommand(sql, conn);
            cmd->Parameters->AddWithValue("@Number", c.getNumber());
            cmd->Parameters->AddWithValue("@Name", gcnew String(c.getStationName().c_str()));
            cmd->Parameters->AddWithValue("@Price", c.getTicketPrice());
            cmd->Parameters->AddWithValue("@CountPlace", c.getCountPlace());
            cmd->Parameters->AddWithValue("@SellTicket", c.getSellTicket());
            cmd->ExecuteNonQuery();
        }
        finally
        {
            conn->Close();
        }
    }

    void DeleteRoute(int number)
    {
        SqlConnection^ conn = gcnew SqlConnection(connectionString);
        try
        {
            conn->Open();
            String^ sql = "DELETE FROM Routes WHERE Number=@Number";
            SqlCommand^ cmd = gcnew SqlCommand(sql, conn);
            cmd->Parameters->AddWithValue("@Number", number);
            cmd->ExecuteNonQuery();
        }
        finally
        {
            conn->Close();
        }
    }

    void DeleteAll()
    {
        SqlConnection^ conn = gcnew SqlConnection(connectionString);
        try
        {
            conn->Open();
            String^ sql = "DELETE FROM Routes";
            SqlCommand^ cmd = gcnew SqlCommand(sql, conn);
            cmd->ExecuteNonQuery();
        }
        finally
        {
            conn->Close();
        }
    }

    void ExportToFile(String^ path)
    {
        DataTable^ table = GetAllRoutes();
        System::IO::StreamWriter^ sw =
            gcnew System::IO::StreamWriter(path, false, System::Text::Encoding::UTF8);

        for each (DataRow ^ row in table->Rows)
        {
            int number = safe_cast<int>(row["Number"]);
            String^ name = safe_cast<String^>(row["Name"]);
            double price = safe_cast<double>(row["Price"]);
            int countPlace = safe_cast<int>(row["CountPlace"]);
            int sellTicket = safe_cast<int>(row["SellTicket"]);

            sw->WriteLine(
                String::Format("{0};{1};{2};{3};{4}",
                    number,
                    name,
                    price,
                    countPlace,
                    sellTicket)
            );
        }

        sw->Close();
    }

    void ImportFromFile(String^ path)
    {
        DeleteAll();

        array<String^>^ lines = System::IO::File::ReadAllLines(path);
        for each (String ^ line in lines)
        {
            if (String::IsNullOrWhiteSpace(line))
                continue;

            array<String^>^ parts = line->Split(';');
            if (parts->Length != 5)
                continue;

            int number = Int32::Parse(parts[0]);
            double price = Double::Parse(parts[2]);
            int countPlace = Int32::Parse(parts[3]);
            int sellTicket = Int32::Parse(parts[4]);

            msclr::interop::marshal_context ctx;
            std::string name = ctx.marshal_as<std::string>(parts[1]);

            Counter c(number, name, countPlace, sellTicket, price);
            InsertRoute(c);
        }
    }
};
