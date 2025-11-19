#pragma once

namespace ConvertValutFINALVERSION {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Сводка для MyForm
	/// </summary>
	public ref class MyForm : public System::Windows::Forms::Form
	{
	public:
		MyForm(void)
		{
			InitializeComponent();
			//
			//TODO: добавьте код конструктора
			//
		}

	protected:
		/// <summary>
		/// Освободить все используемые ресурсы.
		/// </summary>
		~MyForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Label^ label1;
	protected:
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::Label^ label4;
	private: System::Windows::Forms::Label^ label5;
	private: System::Windows::Forms::TextBox^ textBox1;
	private: System::Windows::Forms::TextBox^ textBox2;
	private: System::Windows::Forms::TextBox^ textBox3;
	private: System::Windows::Forms::TextBox^ textBox4;
	private: System::Windows::Forms::Label^ label6;
	private: System::Windows::Forms::Label^ label7;
	private: System::Windows::Forms::Label^ label8;




	private: System::Windows::Forms::Button^ btnclose;
	private: System::Windows::Forms::Button^ btnconvert;

	private: System::Windows::Forms::RadioButton^ dlrrbl;
	private: System::Windows::Forms::RadioButton^ rbldlr;
	private: System::Windows::Forms::RadioButton^ evrrbl;
	private: System::Windows::Forms::RadioButton^ rblevr;







	private:
		/// <summary>
		/// Обязательная переменная конструктора.
		/// </summary>
		System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code
		/// <summary>
		/// Требуемый метод для поддержки конструктора — не изменяйте 
		/// содержимое этого метода с помощью редактора кода.
		/// </summary>
		void InitializeComponent(void)
		{
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->label4 = (gcnew System::Windows::Forms::Label());
			this->label5 = (gcnew System::Windows::Forms::Label());
			this->textBox1 = (gcnew System::Windows::Forms::TextBox());
			this->textBox2 = (gcnew System::Windows::Forms::TextBox());
			this->textBox3 = (gcnew System::Windows::Forms::TextBox());
			this->textBox4 = (gcnew System::Windows::Forms::TextBox());
			this->label6 = (gcnew System::Windows::Forms::Label());
			this->label7 = (gcnew System::Windows::Forms::Label());
			this->label8 = (gcnew System::Windows::Forms::Label());
			this->btnclose = (gcnew System::Windows::Forms::Button());
			this->btnconvert = (gcnew System::Windows::Forms::Button());
			this->dlrrbl = (gcnew System::Windows::Forms::RadioButton());
			this->rbldlr = (gcnew System::Windows::Forms::RadioButton());
			this->evrrbl = (gcnew System::Windows::Forms::RadioButton());
			this->rblevr = (gcnew System::Windows::Forms::RadioButton());
			this->SuspendLayout();
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label1->Location = System::Drawing::Point(30, 21);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(237, 29);
			this->label1->TabIndex = 0;
			this->label1->Text = L"Исходные данные";
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label2->Location = System::Drawing::Point(31, 71);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(254, 25);
			this->label2->TabIndex = 1;
			this->label2->Text = L"Сумма для конвертации :";
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label3->Location = System::Drawing::Point(32, 112);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(213, 25);
			this->label3->TabIndex = 2;
			this->label3->Text = L"Курс обмена (руб./$) :";
			// 
			// label4
			// 
			this->label4->AutoSize = true;
			this->label4->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label4->Location = System::Drawing::Point(509, 21);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(352, 29);
			this->label4->TabIndex = 3;
			this->label4->Text = L"Направление конвертации";
			// 
			// label5
			// 
			this->label5->AutoSize = true;
			this->label5->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 11, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label5->Location = System::Drawing::Point(32, 208);
			this->label5->Name = L"label5";
			this->label5->Size = System::Drawing::Size(254, 26);
			this->label5->TabIndex = 4;
			this->label5->Text = L"Результат конвертации";
			// 
			// textBox1
			// 
			this->textBox1->Location = System::Drawing::Point(291, 72);
			this->textBox1->Name = L"textBox1";
			this->textBox1->Size = System::Drawing::Size(137, 26);
			this->textBox1->TabIndex = 5;
			// 
			// textBox2
			// 
			this->textBox2->Location = System::Drawing::Point(291, 113);
			this->textBox2->Name = L"textBox2";
			this->textBox2->Size = System::Drawing::Size(137, 26);
			this->textBox2->TabIndex = 6;
			this->textBox2->TextChanged += gcnew System::EventHandler(this, &MyForm::textBox2_TextChanged);
			// 
			// textBox3
			// 
			this->textBox3->Location = System::Drawing::Point(36, 258);
			this->textBox3->Name = L"textBox3";
			this->textBox3->Size = System::Drawing::Size(102, 26);
			this->textBox3->TabIndex = 7;
			this->textBox3->TextChanged += gcnew System::EventHandler(this, &MyForm::textBox3_TextChanged);
			// 
			// textBox4
			// 
			this->textBox4->Location = System::Drawing::Point(258, 258);
			this->textBox4->Name = L"textBox4";
			this->textBox4->Size = System::Drawing::Size(102, 26);
			this->textBox4->TabIndex = 8;
			// 
			// label6
			// 
			this->label6->AutoSize = true;
			this->label6->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label6->Location = System::Drawing::Point(144, 256);
			this->label6->Name = L"label6";
			this->label6->Size = System::Drawing::Size(23, 25);
			this->label6->TabIndex = 9;
			this->label6->Text = L"$";
			// 
			// label7
			// 
			this->label7->AutoSize = true;
			this->label7->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label7->Location = System::Drawing::Point(228, 256);
			this->label7->Name = L"label7";
			this->label7->Size = System::Drawing::Size(24, 25);
			this->label7->TabIndex = 10;
			this->label7->Text = L"=";
			// 
			// label8
			// 
			this->label8->AutoSize = true;
			this->label8->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label8->Location = System::Drawing::Point(366, 256);
			this->label8->Name = L"label8";
			this->label8->Size = System::Drawing::Size(48, 25);
			this->label8->TabIndex = 11;
			this->label8->Text = L"руб.";
			// 
			// btnclose
			// 
			this->btnclose->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->btnclose->Location = System::Drawing::Point(701, 318);
			this->btnclose->Name = L"btnclose";
			this->btnclose->Size = System::Drawing::Size(140, 45);
			this->btnclose->TabIndex = 16;
			this->btnclose->Text = L"Закрыть";
			this->btnclose->UseVisualStyleBackColor = true;
			this->btnclose->Click += gcnew System::EventHandler(this, &MyForm::btnclose_Click);
			// 
			// btnconvert
			// 
			this->btnconvert->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->btnconvert->Location = System::Drawing::Point(478, 318);
			this->btnconvert->Name = L"btnconvert";
			this->btnconvert->Size = System::Drawing::Size(187, 45);
			this->btnconvert->TabIndex = 17;
			this->btnconvert->Text = L"Конвертировать";
			this->btnconvert->UseVisualStyleBackColor = true;
			this->btnconvert->Click += gcnew System::EventHandler(this, &MyForm::button2_Click);
			// 
			// dlrrbl
			// 
			this->dlrrbl->AutoSize = true;
			this->dlrrbl->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->dlrrbl->Location = System::Drawing::Point(643, 70);
			this->dlrrbl->Name = L"dlrrbl";
			this->dlrrbl->Size = System::Drawing::Size(198, 29);
			this->dlrrbl->TabIndex = 18;
			this->dlrrbl->TabStop = true;
			this->dlrrbl->Text = L"Доллары в рубли";
			this->dlrrbl->UseVisualStyleBackColor = true;
			this->dlrrbl->CheckedChanged += gcnew System::EventHandler(this, &MyForm::dlrrbl_CheckedChanged);
			// 
			// rbldlr
			// 
			this->rbldlr->AutoSize = true;
			this->rbldlr->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->rbldlr->Location = System::Drawing::Point(643, 100);
			this->rbldlr->Name = L"rbldlr";
			this->rbldlr->Size = System::Drawing::Size(194, 29);
			this->rbldlr->TabIndex = 19;
			this->rbldlr->TabStop = true;
			this->rbldlr->Text = L"Рубли в доллары";
			this->rbldlr->UseVisualStyleBackColor = true;
			this->rbldlr->CheckedChanged += gcnew System::EventHandler(this, &MyForm::rbldlr_CheckedChanged);
			// 
			// evrrbl
			// 
			this->evrrbl->AutoSize = true;
			this->evrrbl->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->evrrbl->Location = System::Drawing::Point(643, 158);
			this->evrrbl->Name = L"evrrbl";
			this->evrrbl->Size = System::Drawing::Size(156, 29);
			this->evrrbl->TabIndex = 20;
			this->evrrbl->TabStop = true;
			this->evrrbl->Text = L"Евро в рубли";
			this->evrrbl->UseVisualStyleBackColor = true;
			this->evrrbl->CheckedChanged += gcnew System::EventHandler(this, &MyForm::evrrbl_CheckedChanged);
			// 
			// rblevr
			// 
			this->rblevr->AutoSize = true;
			this->rblevr->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->rblevr->Location = System::Drawing::Point(643, 188);
			this->rblevr->Name = L"rblevr";
			this->rblevr->Size = System::Drawing::Size(155, 29);
			this->rblevr->TabIndex = 21;
			this->rblevr->TabStop = true;
			this->rblevr->Text = L"Рубли в евро";
			this->rblevr->UseVisualStyleBackColor = true;
			this->rblevr->CheckedChanged += gcnew System::EventHandler(this, &MyForm::rblevr_CheckedChanged);
			// 
			// MyForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(9, 20);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(887, 385);
			this->Controls->Add(this->rblevr);
			this->Controls->Add(this->evrrbl);
			this->Controls->Add(this->rbldlr);
			this->Controls->Add(this->dlrrbl);
			this->Controls->Add(this->btnconvert);
			this->Controls->Add(this->btnclose);
			this->Controls->Add(this->label8);
			this->Controls->Add(this->label7);
			this->Controls->Add(this->label6);
			this->Controls->Add(this->textBox4);
			this->Controls->Add(this->textBox3);
			this->Controls->Add(this->textBox2);
			this->Controls->Add(this->textBox1);
			this->Controls->Add(this->label5);
			this->Controls->Add(this->label4);
			this->Controls->Add(this->label3);
			this->Controls->Add(this->label2);
			this->Controls->Add(this->label1);
			this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::FixedSingle;
			this->MaximizeBox = false;
			this->Name = L"MyForm";
			this->Text = L"Конвертер валют";
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: System::Void btnclose_Click(System::Object^ sender, System::EventArgs^ e) {
		this->Close();
	}
		   double Cur1 = 80.89;
		   double Cur2 = 93.38;

	private: System::Void dlrrbl_CheckedChanged(System::Object^ sender, System::EventArgs^ e) {
		if (dlrrbl->Checked) {

			textBox1->Text = L"";
			label6->Text = L"$";
			label8->Text = L"руб.";
			label3->Text = L"Курс обмена (руб./$) :";
			textBox2->Text = Cur1.ToString();
			textBox3->Text = L"";
			textBox4->Text = L"";
		}



	}
	private: System::Void rbldlr_CheckedChanged(System::Object^ sender, System::EventArgs^ e) {
		if (rbldlr->Checked) {
			textBox1->Text = L"";
			label6->Text = L"руб.";
			label8->Text = L"$";
			label3->Text = L"Курс обмена (руб./$) :";
			textBox2->Text = Cur1.ToString();
			textBox3->Text = L"";
			textBox4->Text = L"";


		}
	}
	private: System::Void evrrbl_CheckedChanged(System::Object^ sender, System::EventArgs^ e) {
		if (evrrbl->Checked) {
			textBox1->Text = L"";
			label6->Text = L"€";
			label8->Text = L"руб.";
			label3->Text = L"Курс обмена (руб./€) :";
			textBox2->Text = Cur2.ToString();
			textBox3->Text = L"";
			textBox4->Text = L"";
		}
	}
	private: System::Void rblevr_CheckedChanged(System::Object^ sender, System::EventArgs^ e) {
		if (rblevr->Checked) {
			textBox1->Text = L"";
			label6->Text = L"руб.";
			label8->Text = L"€";
			label3->Text = L"Курс обмена (руб./€) :";
			textBox2->Text = Cur2.ToString();
			textBox3->Text = L"";
			textBox4->Text = L"";
		}
	}
	private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) {
		;
	}
		   bool IsValidInput(String^ text)
		   {

			   if (String::IsNullOrEmpty(text)) {
				   return false;
			   }
			   for (int i = 0; i < text->Length; i++)
			   {
				   wchar_t c = text[i];
				   if (!Char::IsDigit(c) && c != '.' && c != ',' && c != '-')
					   return false;
			   }


			   int minusCount = 0;
			   for (int i = 0; i < text->Length; i++)
			   {
				   if (text[i] == '-') {
					   minusCount++;
					   return false;

				   }
			   }
			   if (minusCount > 1)
				   return false;

			   if (text->Length > 1 && text[0] == '0' && text[1] != '.' && text[1] != ',')
				   return false;
			   if (text[0] == ',' || text[0] == '.') {
				   return false;
			   }

			   bool hasSeparator = false;
			   for (int i = 0; i < text->Length; i++)
			   {
				   if (text[i] == '.' || text[i] == ',') {
					   if (hasSeparator)
						   return false;
					   hasSeparator = true;
					   if (i == text->Length - 1)
						   return false;
				   }
			   }

			   return true;
		   }
	private: System::Void button2_Click(System::Object^ sender, System::EventArgs^ e) {
		if (dlrrbl->Checked == false && rbldlr->Checked == false && evrrbl->Checked == false && rblevr->Checked == false) {
			MessageBox::Show("Выберите один из вариантов конвертации!");
		}
		if (String::IsNullOrEmpty(textBox1->Text) || String::IsNullOrEmpty(textBox2->Text)) {
			MessageBox::Show("Заполните все поля!", "Ошибка");
			return;
		}
		textBox1->Text = textBox1->Text->Replace(".", ",");
		textBox2->Text = textBox2->Text->Replace(".", ",");
		double a, b;
		String^ inputText1 = textBox1->Text;
		String^ inputText2 = textBox2->Text;

		bool isValid1 = IsValidInput(inputText1);
		bool isValid2 = IsValidInput(inputText2);





		if (isValid1)
		{
			label1->ForeColor = Color::Black;
		}
		else
		{
			MessageBox::Show("Обнаружены недопустимые символы!", "Ошибка");
			return;
		}
		if (isValid2)
		{
			label1->ForeColor = Color::Black;
		}
		else
		{
			MessageBox::Show("Обнаружены недопустимые символы!", "Ошибка");
			return;
		}
		a = Convert::ToDouble(textBox1->Text);
		b = Convert::ToDouble(textBox2->Text);
		if (dlrrbl->Checked) {
			textBox3->Text = a.ToString();
			double c;
			c = a * b;
			textBox4->Text = c.ToString();
		}
		if (rbldlr->Checked) {
			textBox3->Text = a.ToString();
			double c;
			c = a / b;
			textBox4->Text = c.ToString();
		}
		if (evrrbl->Checked) {
			textBox3->Text = a.ToString();
			double c;
			c = a * b;
			textBox4->Text = c.ToString();
		}
		if (rblevr->Checked) {
			textBox3->Text = a.ToString();
			double c;
			c = a / b;
			textBox4->Text = c.ToString();
		}




	}
	private: System::Void textBox2_TextChanged(System::Object^ sender, System::EventArgs^ e) {
		if (!String::IsNullOrEmpty(textBox2->Text)) {
			try {
				if (dlrrbl->Checked || rbldlr->Checked) {
					Cur1 = Convert::ToDouble(textBox2->Text);
				}
				else if (evrrbl->Checked || rblevr->Checked) {
					Cur2 = Convert::ToDouble(textBox2->Text);
				}
			}
			catch (Exception^ ex) {
				// Игнорируем ошибки конвертации при вводе
			}
		}

		// Очищаем результаты независимо от того, пустое поле или нет
		textBox3->Text = L"";
		textBox4->Text = L"";
	}
	private: System::Void textBox3_TextChanged(System::Object^ sender, System::EventArgs^ e) {

	}
	};

}
