#pragma once
#include <string>
#include <msclr/marshal_cppstd.h>
#include "..\mp2-lab3-stack\calculator.h"
namespace CppWinForm1 {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;
	using namespace ZedGraph;


	/// <summary>
	/// Summary for MyForm
	/// </summary>
	public ref class MyForm : public System::Windows::Forms::Form
	{
	public:
		MyForm(void)
		{
			InitializeComponent();
			//
			//TODO: Add the constructor code here
			//
		}

	protected:
		/// <summary>
		/// Clean up any resources being used.
		/// </summary>
		~MyForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::TextBox^ textBox1;
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::Button^ button1;
	private: System::Windows::Forms::Label^ label2;

	private: System::Windows::Forms::TextBox^ textBoxX;
	private: System::Windows::Forms::Label^ labelX;
	private: System::Windows::Forms::Label^ label3;
	private: ZedGraph::ZedGraphControl^ zedGraphControl1;
	private: System::Windows::Forms::Label^ label4;
	private: System::Windows::Forms::TextBox^ textBox2;
	private: System::Windows::Forms::Label^ label5;
	private: System::Windows::Forms::TextBox^ textBox3;
	private: System::ComponentModel::IContainer^ components;

	protected:

	private:
		/// <summary>
		/// Required designer variable.
		/// </summary>


#pragma region Windows Form Designer generated code
		/// <summary>
		/// Required method for Designer support - do not modify
		/// the contents of this method with the code editor.
		/// </summary>
		void InitializeComponent(void)
		{
			this->components = (gcnew System::ComponentModel::Container());
			this->textBox1 = (gcnew System::Windows::Forms::TextBox());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->button1 = (gcnew System::Windows::Forms::Button());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->textBoxX = (gcnew System::Windows::Forms::TextBox());
			this->labelX = (gcnew System::Windows::Forms::Label());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->zedGraphControl1 = (gcnew ZedGraph::ZedGraphControl());
			this->label4 = (gcnew System::Windows::Forms::Label());
			this->textBox2 = (gcnew System::Windows::Forms::TextBox());
			this->label5 = (gcnew System::Windows::Forms::Label());
			this->textBox3 = (gcnew System::Windows::Forms::TextBox());
			this->SuspendLayout();
			// 
			// textBox1
			// 
			this->textBox1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->textBox1->Location = System::Drawing::Point(11, 56);
			this->textBox1->Margin = System::Windows::Forms::Padding(2);
			this->textBox1->Name = L"textBox1";
			this->textBox1->Size = System::Drawing::Size(208, 30);
			this->textBox1->TabIndex = 0;
			this->textBox1->TextChanged += gcnew System::EventHandler(this, &MyForm::textBox1_TextChanged);
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->BackColor = System::Drawing::SystemColors::Control;
			this->label1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 16.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label1->Location = System::Drawing::Point(257, 56);
			this->label1->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(93, 32);
			this->label1->TabIndex = 1;
			this->label1->Text = L"Ответ";
			this->label1->Click += gcnew System::EventHandler(this, &MyForm::label1_Click_1);

			// button1
			this->button1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->button1->Location = System::Drawing::Point(11, 130);
			this->button1->Margin = System::Windows::Forms::Padding(2);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(113, 47);
			this->button1->TabIndex = 2;
			this->button1->Text = L"Вычислить";
			this->button1->UseVisualStyleBackColor = true;
			this->button1->Click += gcnew System::EventHandler(this, &MyForm::button1_Click);
			
			// label2
			this->label2->AutoSize = true;
			this->label2->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 16.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label2->Location = System::Drawing::Point(11, 21);
			this->label2->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(118, 32);
			this->label2->TabIndex = 3;
			this->label2->Text = L"Пример";
			this->label2->Click += gcnew System::EventHandler(this, &MyForm::label2_Click);
			
			// textBoxX
			this->textBoxX->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12));
			this->textBoxX->Location = System::Drawing::Point(46, 91);
			this->textBoxX->Margin = System::Windows::Forms::Padding(2);
			this->textBoxX->Name = L"textBoxX";
			this->textBoxX->Size = System::Drawing::Size(38, 30);
			this->textBoxX->TabIndex = 5;
			
			// labelX
			this->labelX->AutoSize = true;
			this->labelX->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12));
			this->labelX->Location = System::Drawing::Point(12, 94);
			this->labelX->Name = L"labelX";
			this->labelX->Size = System::Drawing::Size(39, 25);
			this->labelX->TabIndex = 6;
			this->labelX->Text = L"x =";
			this->labelX->Click += gcnew System::EventHandler(this, &MyForm::labelX_Click);
			
			// label3
			this->label3->AutoSize = true;
			this->label3->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 16.25F));
			this->label3->Location = System::Drawing::Point(227, 58);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(30, 32);
			this->label3->TabIndex = 4;
			this->label3->Text = L"=\r\n";
			this->label3->Click += gcnew System::EventHandler(this, &MyForm::label3_Click);
			
			// zedGraphControl1
			this->zedGraphControl1->Location = System::Drawing::Point(378, 12);
			this->zedGraphControl1->Name = L"zedGraphControl1";
			this->zedGraphControl1->ScrollGrace = 0;
			this->zedGraphControl1->ScrollMaxX = 0;
			this->zedGraphControl1->ScrollMaxY = 0;
			this->zedGraphControl1->ScrollMaxY2 = 0;
			this->zedGraphControl1->ScrollMinX = 0;
			this->zedGraphControl1->ScrollMinY = 0;
			this->zedGraphControl1->ScrollMinY2 = 0;
			this->zedGraphControl1->Size = System::Drawing::Size(489, 469);
			this->zedGraphControl1->TabIndex = 7;
			this->zedGraphControl1->UseExtendedPrintDialog = true;
			
			// label4
			this->label4->AutoSize = true;
			this->label4->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12));
			this->label4->Location = System::Drawing::Point(109, 97);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(40, 25);
			this->label4->TabIndex = 9;
			this->label4->Text = L"a =";
			this->label4->Click += gcnew System::EventHandler(this, &MyForm::label4_Click);
			
			// textBox2
			this->textBox2->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12));
			this->textBox2->Location = System::Drawing::Point(143, 94);
			this->textBox2->Margin = System::Windows::Forms::Padding(2);
			this->textBox2->Name = L"textBox2";
			this->textBox2->Size = System::Drawing::Size(38, 30);
			this->textBox2->TabIndex = 8;
			
			// label5
			this->label5->AutoSize = true;
			this->label5->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12));
			this->label5->Location = System::Drawing::Point(219, 100);
			this->label5->Name = L"label5";
			this->label5->Size = System::Drawing::Size(40, 25);
			this->label5->TabIndex = 11;
			this->label5->Text = L"b =";
			
			// textBox3
			this->textBox3->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12));
			this->textBox3->Location = System::Drawing::Point(253, 97);
			this->textBox3->Margin = System::Windows::Forms::Padding(2);
			this->textBox3->Name = L"textBox3";
			this->textBox3->Size = System::Drawing::Size(38, 30);
			this->textBox3->TabIndex = 10;
			
			// MyForm
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(888, 504);
			this->Controls->Add(this->label5);
			this->Controls->Add(this->textBox3);
			this->Controls->Add(this->label4);
			this->Controls->Add(this->textBox2);
			this->Controls->Add(this->zedGraphControl1);
			this->Controls->Add(this->labelX);
			this->Controls->Add(this->textBoxX);
			this->Controls->Add(this->label3);
			this->Controls->Add(this->label2);
			this->Controls->Add(this->button1);
			this->Controls->Add(this->label1);
			this->Controls->Add(this->textBox1);
			this->Margin = System::Windows::Forms::Padding(2);
			this->Name = L"MyForm";
			this->Text = L"MyForm";
			this->Load += gcnew System::EventHandler(this, &MyForm::MyForm_Load);
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: System::Void label1_Click(System::Object^ sender, System::EventArgs^ e) {}
		
	private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) {
		std::string infix = msclr::interop::marshal_as<std::string>(textBox1->Text);
		Calculator calculator;
		calculator.set_infix(infix);

		// 1. Вычисление значения в точке x
		double x = 0.0;
		if (infix.find('x') != std::string::npos || infix.find('X') != std::string::npos) {
			std::string xStr = msclr::interop::marshal_as<std::string>(textBoxX->Text);
			if (!xStr.empty()) {
				try {
					x = std::stod(xStr);
				}
				catch (...) {
					label1->Text = "Ошибка x";
					return;
				}
			}
		}
		calculator.x_value = x;

		try {
			double res = calculator.Calc();
			label1->Text = Convert::ToString(res);
		}
		catch (...) {
			label1->Text = "Ошибка";
			return;
		}

		// 2. Построение графика на интервале [a, b]
		if (String::IsNullOrWhiteSpace(textBox2->Text) && String::IsNullOrWhiteSpace(textBox3->Text)) {
			return;
		}

		double a = 0.0, b = 0.0;
		bool hasA = Double::TryParse(textBox2->Text, a);
		bool hasB = Double::TryParse(textBox3->Text, b);

		if (!hasA || !hasB) {
			label1->Text = "Ошибка a/b";
			return;
		}

		if (a >= b) {
			label1->Text = "Нужно a < b";
			return;
		}
		DrawGraph(calculator, a, b);
	}


	private: System::Void DrawGraph(Calculator& calculator, double a, double b)
	{
		GraphPane^ pane = zedGraphControl1->GraphPane;
		pane->CurveList->Clear();

		pane->Title->Text = "График функции";
		pane->XAxis->Title->Text = "X";
		pane->YAxis->Title->Text = "Y";

		pane->XAxis->Scale->Min = a;
		pane->XAxis->Scale->Max = b;

		pane->XAxis->MajorGrid->IsVisible = true;
		pane->YAxis->MajorGrid->IsVisible = true;
		pane->YAxis->Cross = 0.0;

		PointPairList^ list = gcnew PointPairList();
		int steps = 1000;
		double step = (b - a) / steps;

		for (int i = 0; i <= steps; i++) {
			double curX = a + i * step;
			calculator.x_value = curX;
			try {
				double y = calculator.Calc();
				if (std::abs(y) < 1e2) {
					list->Add(curX, y);
				}
				else {
					list->Add(curX, PointPairBase::Missing);
				}
			}
			catch (...) {
				list->Add(curX, PointPairBase::Missing);
			}
		}

		LineItem^ myCurve = pane->AddCurve(textBox1->Text, list, Color::HotPink, SymbolType::None);

		zedGraphControl1->AxisChange();
		zedGraphControl1->Invalidate();
	}

	private: System::Void label2_Click(System::Object^ sender, System::EventArgs^ e) {}
private: System::Void textBox1_TextChanged(System::Object^ sender, System::EventArgs^ e) {}
private: System::Void MyForm_Load(System::Object^ sender, System::EventArgs^ e) {}
private: System::Void label1_Click_1(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void labelX_Click(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void label3_Click(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void label4_Click(System::Object^ sender, System::EventArgs^ e) {}
	};
}

