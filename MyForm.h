#pragma once

#include "DbHelper.h"
#include "EditForm.h"

namespace Project6 {

    using namespace System;
    using namespace System::Windows::Forms;
    using namespace System::Drawing;
    using namespace System::Data;

    public ref class MyForm : public System::Windows::Forms::Form
    {
    public:
        MyForm(void)
        {
            InitializeComponent();
            db = gcnew DbHelper();
            RefreshGrid();
        }

    protected:
        ~MyForm()
        {
            if (components)
            {
                delete components;
            }
        }

    private:
        DbHelper^ db;

        System::Windows::Forms::DataGridView^ dataGridView1;
        System::Windows::Forms::Button^ btnLoadDbToGrid;
        System::Windows::Forms::Button^ btnExportFile;
        System::Windows::Forms::Button^ btnImportFile;
        System::Windows::Forms::Button^ btnAdd;
        System::Windows::Forms::Button^ btnEdit;
        System::Windows::Forms::Button^ btnDelete;
        System::Windows::Forms::Button^ btnSortName;
        System::Windows::Forms::Button^ btnSortUnsold;
        System::Windows::Forms::Button^ btnShowUnsold;
        System::Windows::Forms::Label^ lblTitle;

        System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code
        void InitializeComponent(void)
        {
            this->dataGridView1 = (gcnew System::Windows::Forms::DataGridView());
            this->btnLoadDbToGrid = (gcnew System::Windows::Forms::Button());
            this->btnExportFile = (gcnew System::Windows::Forms::Button());
            this->btnImportFile = (gcnew System::Windows::Forms::Button());
            this->btnAdd = (gcnew System::Windows::Forms::Button());
            this->btnEdit = (gcnew System::Windows::Forms::Button());
            this->btnDelete = (gcnew System::Windows::Forms::Button());
            this->btnSortName = (gcnew System::Windows::Forms::Button());
            this->btnSortUnsold = (gcnew System::Windows::Forms::Button());
            this->btnShowUnsold = (gcnew System::Windows::Forms::Button());
            this->lblTitle = (gcnew System::Windows::Forms::Label());
            (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->BeginInit();
            this->SuspendLayout();
            // 
            // dataGridView1
            // 
            this->dataGridView1->AllowUserToAddRows = false;
            this->dataGridView1->AllowUserToDeleteRows = false;
            this->dataGridView1->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
            this->dataGridView1->Location = System::Drawing::Point(12, 50);
            this->dataGridView1->Name = L"dataGridView1";
            this->dataGridView1->ReadOnly = true;
            this->dataGridView1->RowHeadersVisible = false;
            this->dataGridView1->SelectionMode = DataGridViewSelectionMode::FullRowSelect;
            this->dataGridView1->Size = System::Drawing::Size(760, 300);
            this->dataGridView1->TabIndex = 0;
            // 
            // btnLoadDbToGrid
            // 
            this->btnLoadDbToGrid->Location = System::Drawing::Point(12, 370);
            this->btnLoadDbToGrid->Name = L"btnLoadDbToGrid";
            this->btnLoadDbToGrid->Size = System::Drawing::Size(150, 30);
            this->btnLoadDbToGrid->TabIndex = 1;
            this->btnLoadDbToGrid->Text = L"Обновить из БД";
            this->btnLoadDbToGrid->UseVisualStyleBackColor = true;
            this->btnLoadDbToGrid->Click += gcnew System::EventHandler(this, &MyForm::btnLoadDbToGrid_Click);
            // 
            // btnExportFile
            // 
            this->btnExportFile->Location = System::Drawing::Point(168, 370);
            this->btnExportFile->Name = L"btnExportFile";
            this->btnExportFile->Size = System::Drawing::Size(150, 30);
            this->btnExportFile->TabIndex = 2;
            this->btnExportFile->Text = L"Сохранить в файл";
            this->btnExportFile->UseVisualStyleBackColor = true;
            this->btnExportFile->Click += gcnew System::EventHandler(this, &MyForm::btnExportFile_Click);
            // 
            // btnImportFile
            // 
            this->btnImportFile->Location = System::Drawing::Point(324, 370);
            this->btnImportFile->Name = L"btnImportFile";
            this->btnImportFile->Size = System::Drawing::Size(150, 30);
            this->btnImportFile->TabIndex = 3;
            this->btnImportFile->Text = L"Загрузить из файла";
            this->btnImportFile->UseVisualStyleBackColor = true;
            this->btnImportFile->Click += gcnew System::EventHandler(this, &MyForm::btnImportFile_Click);
            // 
            // btnAdd
            // 
            this->btnAdd->Location = System::Drawing::Point(480, 370);
            this->btnAdd->Name = L"btnAdd";
            this->btnAdd->Size = System::Drawing::Size(80, 30);
            this->btnAdd->TabIndex = 4;
            this->btnAdd->Text = L"Добавить";
            this->btnAdd->UseVisualStyleBackColor = true;
            this->btnAdd->Click += gcnew System::EventHandler(this, &MyForm::btnAdd_Click);
            // 
            // btnEdit
            // 
            this->btnEdit->Location = System::Drawing::Point(566, 370);
            this->btnEdit->Name = L"btnEdit";
            this->btnEdit->Size = System::Drawing::Size(80, 30);
            this->btnEdit->TabIndex = 5;
            this->btnEdit->Text = L"Изменить";
            this->btnEdit->UseVisualStyleBackColor = true;
            this->btnEdit->Click += gcnew System::EventHandler(this, &MyForm::btnEdit_Click);
            // 
            // btnDelete
            // 
            this->btnDelete->Location = System::Drawing::Point(652, 370);
            this->btnDelete->Name = L"btnDelete";
            this->btnDelete->Size = System::Drawing::Size(80, 30);
            this->btnDelete->TabIndex = 6;
            this->btnDelete->Text = L"Удалить";
            this->btnDelete->UseVisualStyleBackColor = true;
            this->btnDelete->Click += gcnew System::EventHandler(this, &MyForm::btnDelete_Click);
            // 
            // btnSortName
            // 
            this->btnSortName->Location = System::Drawing::Point(480, 410);
            this->btnSortName->Name = L"btnSortName";
            this->btnSortName->Size = System::Drawing::Size(120, 30);
            this->btnSortName->TabIndex = 7;
            this->btnSortName->Text = L"Сорт. по имени";
            this->btnSortName->UseVisualStyleBackColor = true;
            this->btnSortName->Click += gcnew System::EventHandler(this, &MyForm::btnSortName_Click);
            // 
            // btnSortUnsold
            // 
            this->btnSortUnsold->Location = System::Drawing::Point(606, 410);
            this->btnSortUnsold->Name = L"btnSortUnsold";
            this->btnSortUnsold->Size = System::Drawing::Size(150, 30);
            this->btnSortUnsold->TabIndex = 8;
            this->btnSortUnsold->Text = L"Сорт. по непроданным";
            this->btnSortUnsold->UseVisualStyleBackColor = true;
            this->btnSortUnsold->Click += gcnew System::EventHandler(this, &MyForm::btnSortUnsold_Click);
            // 
            // btnShowUnsold
            // 
            this->btnShowUnsold->Location = System::Drawing::Point(12, 410);
            this->btnShowUnsold->Name = L"btnShowUnsold";
            this->btnShowUnsold->Size = System::Drawing::Size(250, 30);
            this->btnShowUnsold->TabIndex = 9;
            this->btnShowUnsold->Text = L"Стоимость непроданных билетов";
            this->btnShowUnsold->UseVisualStyleBackColor = true;
            this->btnShowUnsold->Click += gcnew System::EventHandler(this, &MyForm::btnShowUnsold_Click);
            // 
            // lblTitle
            // 
            this->lblTitle->AutoSize = true;
            this->lblTitle->Font = (gcnew System::Drawing::Font(L"Microsoft YaHei UI", 14, System::Drawing::FontStyle::Bold,
                System::Drawing::GraphicsUnit::Point, static_cast<System::Byte>(204)));
            this->lblTitle->Location = System::Drawing::Point(12, 9);
            this->lblTitle->Name = L"lblTitle";
            this->lblTitle->Size = System::Drawing::Size(454, 31);
            this->lblTitle->TabIndex = 10;
            this->lblTitle->Text = L"Направления поездов (касса билетов)";
            // 
            // MyForm
            // 
            this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
            this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
            this->ClientSize = System::Drawing::Size(784, 461);
            this->Controls->Add(this->lblTitle);
            this->Controls->Add(this->btnShowUnsold);
            this->Controls->Add(this->btnSortUnsold);
            this->Controls->Add(this->btnSortName);
            this->Controls->Add(this->btnDelete);
            this->Controls->Add(this->btnEdit);
            this->Controls->Add(this->btnAdd);
            this->Controls->Add(this->btnImportFile);
            this->Controls->Add(this->btnExportFile);
            this->Controls->Add(this->btnLoadDbToGrid);
            this->Controls->Add(this->dataGridView1);
            this->Name = L"MyForm";
            this->Text = L"TicketApp + DB";
            (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->EndInit();
            this->ResumeLayout(false);
            this->PerformLayout();
        }
#pragma endregion

    private:
        void RefreshGrid()
        {
            try
            {
                DataTable^ table = db->GetAllRoutes();
                dataGridView1->DataSource = table;
            }
            catch (Exception^ ex)
            {
                MessageBox::Show("Ошибка загрузки БД: " + ex->Message);
            }
        }

        System::Void btnLoadDbToGrid_Click(System::Object^ sender, System::EventArgs^ e)
        {
            RefreshGrid();
        }

        System::Void btnExportFile_Click(System::Object^ sender, System::EventArgs^ e)
        {
            SaveFileDialog^ sfd = gcnew SaveFileDialog();
            sfd->Filter = "Text files (*.txt)|*.txt|All files (*.*)|*.*";

            if (sfd->ShowDialog() == System::Windows::Forms::DialogResult::OK)
            {
                try
                {
                    db->ExportToFile(sfd->FileName);
                    MessageBox::Show("Данные сохранены в файл");
                }
                catch (Exception^ ex)
                {
                    MessageBox::Show("Ошибка сохранения файла: " + ex->Message);
                }
            }
        }

        System::Void btnImportFile_Click(System::Object^ sender, System::EventArgs^ e)
        {
            OpenFileDialog^ ofd = gcnew OpenFileDialog();
            ofd->Filter = "Text files (*.txt)|*.txt|All files (*.*)|*.*";

            if (ofd->ShowDialog() == System::Windows::Forms::DialogResult::OK)
            {
                try
                {
                    db->ImportFromFile(ofd->FileName);
                    RefreshGrid();
                    MessageBox::Show("Данные загружены в БД из файла");
                }
                catch (Exception^ ex)
                {
                    MessageBox::Show("Ошибка загрузки файла: " + ex->Message);
                }
            }
        }

        System::Void btnAdd_Click(System::Object^ sender, System::EventArgs^ e)
        {
            EditForm^ f = gcnew EditForm();
            if (f->ShowDialog(this) == System::Windows::Forms::DialogResult::OK)
                RefreshGrid();
        }

        System::Void btnEdit_Click(System::Object^ sender, System::EventArgs^ e)
        {
            if (dataGridView1->CurrentRow == nullptr)
            {
                MessageBox::Show("Выберите строку для редактирования");
                return;
            }

            DataGridViewRow^ row = dataGridView1->CurrentRow;
            int number = safe_cast<int>(row->Cells["Number"]->Value);
            String^ name = safe_cast<String^>(row->Cells["Name"]->Value);
            double price = Convert::ToDouble(row->Cells["Price"]->Value);
            int countPlace = safe_cast<int>(row->Cells["CountPlace"]->Value);
            int sellTicket = safe_cast<int>(row->Cells["SellTicket"]->Value);

            EditForm^ f = gcnew EditForm(number, name, price, countPlace, sellTicket);
            if (f->ShowDialog(this) == System::Windows::Forms::DialogResult::OK)
                RefreshGrid();
        }

        System::Void btnDelete_Click(System::Object^ sender, System::EventArgs^ e)
        {
            if (dataGridView1->CurrentRow == nullptr)
            {
                MessageBox::Show("Выберите строку для удаления");
                return;
            }

            DataGridViewRow^ row = dataGridView1->CurrentRow;
            int number = safe_cast<int>(row->Cells["Number"]->Value);

            if (MessageBox::Show("Удалить направление № " + number + "?",
                "Подтверждение",
                MessageBoxButtons::YesNo,
                MessageBoxIcon::Question) == System::Windows::Forms::DialogResult::Yes)
            {
                try
                {
                    db->DeleteRoute(number);
                    RefreshGrid();
                }
                catch (Exception^ ex)
                {
                    MessageBox::Show("Ошибка удаления: " + ex->Message);
                }
            }
        }

        System::Void btnSortName_Click(System::Object^ sender, System::EventArgs^ e)
        {
            DataTable^ table = dynamic_cast<DataTable^>(dataGridView1->DataSource);
            if (table == nullptr) return;
            DataView^ view = table->DefaultView;
            view->Sort = "Name ASC";
            dataGridView1->DataSource = view->ToTable();
        }

        System::Void btnSortUnsold_Click(System::Object^ sender, System::EventArgs^ e)
        {
            DataTable^ table = dynamic_cast<DataTable^>(dataGridView1->DataSource);
            if (table == nullptr) return;

            if (!table->Columns->Contains("Unsold"))
            {
                DataColumn^ colUnsold = gcnew DataColumn("Unsold", int::typeid);
                colUnsold->Expression = "CountPlace - SellTicket";
                table->Columns->Add(colUnsold);
            }

            if (!table->Columns->Contains("UnsoldAmount"))
            {
                DataColumn^ colUnsoldAmount = gcnew DataColumn("UnsoldAmount", double::typeid);
                colUnsoldAmount->Expression = "Unsold * Price";
                table->Columns->Add(colUnsoldAmount);
            }

            DataView^ view = table->DefaultView;
            view->Sort = "UnsoldAmount DESC";
            dataGridView1->DataSource = view->ToTable();
        }

        System::Void btnShowUnsold_Click(System::Object^ sender, System::EventArgs^ e)
        {
            DataTable^ table = dynamic_cast<DataTable^>(dataGridView1->DataSource);
            if (table == nullptr || table->Rows->Count == 0)
            {
                MessageBox::Show("Список направлений пуст");
                return;
            }

            if (!table->Columns->Contains("Unsold"))
            {
                DataColumn^ colUnsold = gcnew DataColumn("Unsold", int::typeid);
                colUnsold->Expression = "CountPlace - SellTicket";
                table->Columns->Add(colUnsold);
            }

            if (!table->Columns->Contains("UnsoldAmount"))
            {
                DataColumn^ colUnsoldAmount = gcnew DataColumn("UnsoldAmount", double::typeid);
                colUnsoldAmount->Expression = "Unsold * Price";
                table->Columns->Add(colUnsoldAmount);
            }

            System::Text::StringBuilder^ sb = gcnew System::Text::StringBuilder();

            for each (DataRow ^ row in table->Rows)
            {
                String^ name = safe_cast<String^>(row["Name"]);
                int unsold = Convert::ToInt32(row["Unsold"]);
                double amount = Convert::ToDouble(row["UnsoldAmount"]);

                sb->AppendFormat("{0} - {1:F2} ({2} мест)", name, amount, unsold);
                sb->AppendLine();
            }

            MessageBox::Show(sb->ToString(), "Стоимость непроданных билетов");
        }
    };
}
