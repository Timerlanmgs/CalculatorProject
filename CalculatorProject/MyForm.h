#pragma once
#include <cmath>   // бібліотека математичних функцій

namespace CalculatorProject {

    using namespace System;
    using namespace System::ComponentModel;
    using namespace System::Collections;
    using namespace System::Windows::Forms;
    using namespace System::Data;
    using namespace System::Drawing;

    public ref class MyForm : public System::Windows::Forms::Form
    {
    public:
        MyForm(void)
        {
            InitializeComponent();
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
        System::Windows::Forms::Label^ label1;
        System::Windows::Forms::Label^ label2;
        System::Windows::Forms::Label^ label3;

        System::Windows::Forms::TextBox^ textBox1;
        System::Windows::Forms::TextBox^ textBox2;
        System::Windows::Forms::TextBox^ textBox3;

        System::Windows::Forms::Button^ button1;   // +
        System::Windows::Forms::Button^ button2;   // -
        System::Windows::Forms::Button^ button3;   // *
        System::Windows::Forms::Button^ button4;   // /
        System::Windows::Forms::Button^ button5;   // CE

        System::Windows::Forms::Button^ button6;   // sin
        System::Windows::Forms::Button^ button7;   // cos
        System::Windows::Forms::Button^ button8;   // tan
        System::Windows::Forms::Button^ button9;   // sqrt
        System::Windows::Forms::Button^ button10;  // x^2
        System::Windows::Forms::Button^ button11;  // log

        System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code
        void InitializeComponent(void)
        {
            this->label1 = (gcnew System::Windows::Forms::Label());
            this->label2 = (gcnew System::Windows::Forms::Label());
            this->label3 = (gcnew System::Windows::Forms::Label());

            this->textBox1 = (gcnew System::Windows::Forms::TextBox());
            this->textBox2 = (gcnew System::Windows::Forms::TextBox());
            this->textBox3 = (gcnew System::Windows::Forms::TextBox());

            this->button1 = (gcnew System::Windows::Forms::Button());
            this->button2 = (gcnew System::Windows::Forms::Button());
            this->button3 = (gcnew System::Windows::Forms::Button());
            this->button4 = (gcnew System::Windows::Forms::Button());
            this->button5 = (gcnew System::Windows::Forms::Button());

            this->button6 = (gcnew System::Windows::Forms::Button());
            this->button7 = (gcnew System::Windows::Forms::Button());
            this->button8 = (gcnew System::Windows::Forms::Button());
            this->button9 = (gcnew System::Windows::Forms::Button());
            this->button10 = (gcnew System::Windows::Forms::Button());
            this->button11 = (gcnew System::Windows::Forms::Button());

            this->SuspendLayout();

            // labels
            this->label1->AutoSize = true;
            this->label1->Location = System::Drawing::Point(20, 20);
            this->label1->Name = L"label1";
            this->label1->Size = System::Drawing::Size(13, 13);
            this->label1->TabIndex = 0;
            this->label1->Text = L"a";

            this->label2->AutoSize = true;
            this->label2->Location = System::Drawing::Point(20, 60);
            this->label2->Name = L"label2";
            this->label2->Size = System::Drawing::Size(13, 13);
            this->label2->TabIndex = 1;
            this->label2->Text = L"b";

            this->label3->AutoSize = true;
            this->label3->Location = System::Drawing::Point(20, 210);
            this->label3->Name = L"label3";
            this->label3->Size = System::Drawing::Size(61, 13);
            this->label3->TabIndex = 2;
            this->label3->Text = L"Результат";

            // textboxes
            this->textBox1->Location = System::Drawing::Point(80, 20);
            this->textBox1->Name = L"textBox1";
            this->textBox1->Size = System::Drawing::Size(100, 20);
            this->textBox1->TabIndex = 3;

            this->textBox2->Location = System::Drawing::Point(80, 60);
            this->textBox2->Name = L"textBox2";
            this->textBox2->Size = System::Drawing::Size(100, 20);
            this->textBox2->TabIndex = 4;

            this->textBox3->Location = System::Drawing::Point(110, 210);
            this->textBox3->Name = L"textBox3";
            this->textBox3->ReadOnly = true;
            this->textBox3->Size = System::Drawing::Size(150, 20);
            this->textBox3->TabIndex = 5;

            // arithmetic buttons
            this->button1->Location = System::Drawing::Point(20, 100);
            this->button1->Name = L"button1";
            this->button1->Size = System::Drawing::Size(50, 30);
            this->button1->TabIndex = 6;
            this->button1->Text = L"+";
            this->button1->UseVisualStyleBackColor = true;
            this->button1->Click += gcnew System::EventHandler(this, &MyForm::button1_Click);

            this->button2->Location = System::Drawing::Point(100, 100);
            this->button2->Name = L"button2";
            this->button2->Size = System::Drawing::Size(50, 30);
            this->button2->TabIndex = 7;
            this->button2->Text = L"-";
            this->button2->UseVisualStyleBackColor = true;
            this->button2->Click += gcnew System::EventHandler(this, &MyForm::button2_Click);

            this->button3->Location = System::Drawing::Point(20, 140);
            this->button3->Name = L"button3";
            this->button3->Size = System::Drawing::Size(50, 30);
            this->button3->TabIndex = 8;
            this->button3->Text = L"*";
            this->button3->UseVisualStyleBackColor = true;
            this->button3->Click += gcnew System::EventHandler(this, &MyForm::button3_Click);

            this->button4->Location = System::Drawing::Point(100, 140);
            this->button4->Name = L"button4";
            this->button4->Size = System::Drawing::Size(50, 30);
            this->button4->TabIndex = 9;
            this->button4->Text = L"/";
            this->button4->UseVisualStyleBackColor = true;
            this->button4->Click += gcnew System::EventHandler(this, &MyForm::button4_Click);

            this->button5->Location = System::Drawing::Point(180, 100);
            this->button5->Name = L"button5";
            this->button5->Size = System::Drawing::Size(50, 30);
            this->button5->TabIndex = 10;
            this->button5->Text = L"CE";
            this->button5->UseVisualStyleBackColor = true;
            this->button5->Click += gcnew System::EventHandler(this, &MyForm::button5_Click);

            // scientific buttons with text instead of images
            this->button6->Location = System::Drawing::Point(260, 20);
            this->button6->Name = L"button6";
            this->button6->Size = System::Drawing::Size(50, 50);
            this->button6->TabIndex = 11;
            this->button6->Text = L"sin";
            this->button6->UseVisualStyleBackColor = true;
            this->button6->Click += gcnew System::EventHandler(this, &MyForm::button6_Click);

            this->button7->Location = System::Drawing::Point(320, 20);
            this->button7->Name = L"button7";
            this->button7->Size = System::Drawing::Size(50, 50);
            this->button7->TabIndex = 12;
            this->button7->Text = L"cos";
            this->button7->UseVisualStyleBackColor = true;
            this->button7->Click += gcnew System::EventHandler(this, &MyForm::button7_Click);

            this->button8->Location = System::Drawing::Point(380, 20);
            this->button8->Name = L"button8";
            this->button8->Size = System::Drawing::Size(50, 50);
            this->button8->TabIndex = 13;
            this->button8->Text = L"tan";
            this->button8->UseVisualStyleBackColor = true;
            this->button8->Click += gcnew System::EventHandler(this, &MyForm::button8_Click);

            this->button9->Location = System::Drawing::Point(260, 80);
            this->button9->Name = L"button9";
            this->button9->Size = System::Drawing::Size(50, 50);
            this->button9->TabIndex = 14;
            this->button9->Text = L"√";
            this->button9->UseVisualStyleBackColor = true;
            this->button9->Click += gcnew System::EventHandler(this, &MyForm::button9_Click);

            this->button10->Location = System::Drawing::Point(320, 80);
            this->button10->Name = L"button10";
            this->button10->Size = System::Drawing::Size(50, 50);
            this->button10->TabIndex = 15;
            this->button10->Text = L"x²";
            this->button10->UseVisualStyleBackColor = true;
            this->button10->Click += gcnew System::EventHandler(this, &MyForm::button10_Click);

            this->button11->Location = System::Drawing::Point(380, 80);
            this->button11->Name = L"button11";
            this->button11->Size = System::Drawing::Size(50, 50);
            this->button11->TabIndex = 16;
            this->button11->Text = L"log";
            this->button11->UseVisualStyleBackColor = true;
            this->button11->Click += gcnew System::EventHandler(this, &MyForm::button11_Click);

            // form
            this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
            this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
            this->ClientSize = System::Drawing::Size(460, 260);
            this->Controls->Add(this->button11);
            this->Controls->Add(this->button10);
            this->Controls->Add(this->button9);
            this->Controls->Add(this->button8);
            this->Controls->Add(this->button7);
            this->Controls->Add(this->button6);
            this->Controls->Add(this->button5);
            this->Controls->Add(this->button4);
            this->Controls->Add(this->button3);
            this->Controls->Add(this->button2);
            this->Controls->Add(this->button1);
            this->Controls->Add(this->textBox3);
            this->Controls->Add(this->textBox2);
            this->Controls->Add(this->textBox1);
            this->Controls->Add(this->label3);
            this->Controls->Add(this->label2);
            this->Controls->Add(this->label1);
            this->Name = L"MyForm";
            this->Text = L"Калькулятор";

            this->ResumeLayout(false);
            this->PerformLayout();
        }
#pragma endregion

        // ---------------- Обробники арифметичних кнопок ---------------------

    private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e)
    {
        try {
            double a = Convert::ToDouble(textBox1->Text);
            double b = Convert::ToDouble(textBox2->Text);
            textBox3->Text = (a + b).ToString("F6");
        }
        catch (Exception^) {
            textBox3->Text = "Помилка вводу!";
        }
    }

    private: System::Void button2_Click(System::Object^ sender, System::EventArgs^ e)
    {
        try {
            double a = Convert::ToDouble(textBox1->Text);
            double b = Convert::ToDouble(textBox2->Text);
            textBox3->Text = (a - b).ToString("F6");
        }
        catch (Exception^) {
            textBox3->Text = "Помилка вводу!";
        }
    }

    private: System::Void button3_Click(System::Object^ sender, System::EventArgs^ e)
    {
        try {
            double a = Convert::ToDouble(textBox1->Text);
            double b = Convert::ToDouble(textBox2->Text);
            textBox3->Text = (a * b).ToString("F6");
        }
        catch (Exception^) {
            textBox3->Text = "Помилка вводу!";
        }
    }

    private: System::Void button4_Click(System::Object^ sender, System::EventArgs^ e)
    {
        try {
            double a = Convert::ToDouble(textBox1->Text);
            double b = Convert::ToDouble(textBox2->Text);

            if (b == 0) {
                textBox3->Text = L"Помилка! Ділення на нуль!";
                return;
            }

            textBox3->Text = (a / b).ToString("F6");
        }
        catch (Exception^) {
            textBox3->Text = "Помилка вводу!";
        }
    }

    private: System::Void button5_Click(System::Object^ sender, System::EventArgs^ e)
    {
        textBox1->Clear();
        textBox2->Clear();
        textBox3->Clear();
        textBox1->Focus();
    }

           // ---------------- Наукові функції ---------------------

    private: System::Void button6_Click(System::Object^ sender, System::EventArgs^ e)
    {
        try {
            double a = Convert::ToDouble(textBox1->Text);
            textBox3->Text = Math::Sin(a).ToString("F6");
        }
        catch (Exception^) {
            textBox3->Text = "Помилка вводу!";
        }
    }

    private: System::Void button7_Click(System::Object^ sender, System::EventArgs^ e)
    {
        try {
            double a = Convert::ToDouble(textBox1->Text);
            textBox3->Text = Math::Cos(a).ToString("F6");
        }
        catch (Exception^) {
            textBox3->Text = "Помилка вводу!";
        }
    }

    private: System::Void button8_Click(System::Object^ sender, System::EventArgs^ e)
    {
        try {
            double a = Convert::ToDouble(textBox1->Text);
            textBox3->Text = Math::Tan(a).ToString("F6");
        }
        catch (Exception^) {
            textBox3->Text = "Помилка вводу!";
        }
    }

    private: System::Void button9_Click(System::Object^ sender, System::EventArgs^ e)
    {
        try {
            double a = Convert::ToDouble(textBox1->Text);
            if (a < 0) {
                textBox3->Text = "Помилка! Від'ємне число!";
                return;
            }
            textBox3->Text = Math::Sqrt(a).ToString("F6");
        }
        catch (Exception^) {
            textBox3->Text = "Помилка вводу!";
        }
    }

    private: System::Void button10_Click(System::Object^ sender, System::EventArgs^ e)
    {
        try {
            double a = Convert::ToDouble(textBox1->Text);
            textBox3->Text = Math::Pow(a, 2).ToString("F6");
        }
        catch (Exception^) {
            textBox3->Text = "Помилка вводу!";
        }
    }

    private: System::Void button11_Click(System::Object^ sender, System::EventArgs^ e)
    {
        try {
            double a = Convert::ToDouble(textBox1->Text);
            if (a <= 0) {
                textBox3->Text = "Помилка! Число <= 0!";
                return;
            }
            textBox3->Text = Math::Log(a).ToString("F6");
        }
        catch (Exception^) {
            textBox3->Text = "Помилка вводу!";
        }
    }
    };
}