#pragma once
#include "Process.h"
namespace CppCLRWinFormsProject {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Summary for Form1
	/// </summary>
	public ref class Form1 : public System::Windows::Forms::Form
	{
	public:
		Form1(void)
		{
			InitializeComponent();
			//
			//TODO: Add the constructor code here
			//
			ysa = new YapaySinirAgi();
		}

	protected:
		/// <summary>
		/// Clean up any resources being used.
		/// </summary>
		~Form1()
		{
			if (components)
			{
				delete components;
			}
			delete ysa;
		}
	private: System::Windows::Forms::PictureBox^ pictureBox1;
	private: System::Windows::Forms::Button^ button1;
	private: System::Windows::Forms::Button^ button2;
	private: System::Windows::Forms::ComboBox^ comboBox1;
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::Button^ button3;
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::ComboBox^ comboBox2;
	private: System::Windows::Forms::TextBox^ textBox1;

	protected:

	private:
		/// <summary>
		/// Required designer variable.
		/// </summary>
		System::ComponentModel::Container ^components;
	private: System::Windows::Forms::PictureBox^ pictureBox2;
	private: System::Windows::Forms::Button^ button4;
		   YapaySinirAgi* ysa;

#pragma region Windows Form Designer generated code
		/// <summary>
		/// Required method for Designer support - do not modify
		/// the contents of this method with the code editor.
		/// </summary>
		void InitializeComponent(void)
		{
			this->pictureBox1 = (gcnew System::Windows::Forms::PictureBox());
			this->button1 = (gcnew System::Windows::Forms::Button());
			this->button2 = (gcnew System::Windows::Forms::Button());
			this->comboBox1 = (gcnew System::Windows::Forms::ComboBox());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->button3 = (gcnew System::Windows::Forms::Button());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->comboBox2 = (gcnew System::Windows::Forms::ComboBox());
			this->textBox1 = (gcnew System::Windows::Forms::TextBox());
			this->pictureBox2 = (gcnew System::Windows::Forms::PictureBox());
			this->button4 = (gcnew System::Windows::Forms::Button());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox1))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox2))->BeginInit();
			this->SuspendLayout();
			// 
			// pictureBox1
			// 
			this->pictureBox1->BackColor = System::Drawing::SystemColors::ActiveCaption;
			this->pictureBox1->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->pictureBox1->Location = System::Drawing::Point(12, 45);
			this->pictureBox1->Name = L"pictureBox1";
			this->pictureBox1->Size = System::Drawing::Size(661, 468);
			this->pictureBox1->TabIndex = 0;
			this->pictureBox1->TabStop = false;
			this->pictureBox1->Paint += gcnew System::Windows::Forms::PaintEventHandler(this, &Form1::pictureBox1_Paint);
			this->pictureBox1->MouseClick += gcnew System::Windows::Forms::MouseEventHandler(this, &Form1::pictureBox1_MouseClick);
			// 
			// button1
			// 
			this->button1->Location = System::Drawing::Point(12, 12);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(75, 23);
			this->button1->TabIndex = 1;
			this->button1->Text = L"TRAIN";
			this->button1->UseVisualStyleBackColor = true;
			this->button1->Click += gcnew System::EventHandler(this, &Form1::button1_Click);
			// 
			// button2
			// 
			this->button2->Location = System::Drawing::Point(93, 12);
			this->button2->Name = L"button2";
			this->button2->Size = System::Drawing::Size(75, 23);
			this->button2->TabIndex = 2;
			this->button2->Text = L"TEST";
			this->button2->UseVisualStyleBackColor = true;
			this->button2->Click += gcnew System::EventHandler(this, &Form1::button2_Click);
			// 
			// comboBox1
			// 
			this->comboBox1->DropDownStyle = System::Windows::Forms::ComboBoxStyle::DropDownList;
			this->comboBox1->FormattingEnabled = true;
			this->comboBox1->Items->AddRange(gcnew cli::array< System::Object^  >(5) { L"2", L"3", L"4", L"5", L"6" });
			this->comboBox1->Location = System::Drawing::Point(763, 47);
			this->comboBox1->Name = L"comboBox1";
			this->comboBox1->Size = System::Drawing::Size(150, 24);
			this->comboBox1->TabIndex = 3;
			this->comboBox1->SelectedIndexChanged += gcnew System::EventHandler(this, &Form1::comboBox1_SelectedIndexChanged);
			this->comboBox1->Click += gcnew System::EventHandler(this, &Form1::comboBox1_Click);
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Location = System::Drawing::Point(694, 51);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(50, 16);
			this->label1->TabIndex = 4;
			this->label1->Text = L"CLASS";
			// 
			// button3
			// 
			this->button3->Location = System::Drawing::Point(924, 48);
			this->button3->Name = L"button3";
			this->button3->Size = System::Drawing::Size(75, 23);
			this->button3->TabIndex = 5;
			this->button3->Text = L"SET";
			this->button3->UseVisualStyleBackColor = true;
			this->button3->Click += gcnew System::EventHandler(this, &Form1::button3_Click);
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Location = System::Drawing::Point(783, 118);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(130, 16);
			this->label2->TabIndex = 6;
			this->label2->Text = L"DATA COLLECTION";
			this->label2->Click += gcnew System::EventHandler(this, &Form1::label2_Click);
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->Location = System::Drawing::Point(694, 161);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(105, 16);
			this->label3->TabIndex = 7;
			this->label3->Text = L"SAMPLE LABEL";
			// 
			// comboBox2
			// 
			this->comboBox2->FormattingEnabled = true;
			this->comboBox2->Items->AddRange(gcnew cli::array< System::Object^  >(6) { L"1", L"2", L"3", L"4", L"5", L"6" });
			this->comboBox2->Location = System::Drawing::Point(805, 158);
			this->comboBox2->Name = L"comboBox2";
			this->comboBox2->Size = System::Drawing::Size(108, 24);
			this->comboBox2->TabIndex = 8;
			// 
			// textBox1
			// 
			this->textBox1->Location = System::Drawing::Point(697, 256);
			this->textBox1->Multiline = true;
			this->textBox1->Name = L"textBox1";
			this->textBox1->ReadOnly = true;
			this->textBox1->Size = System::Drawing::Size(275, 52);
			this->textBox1->TabIndex = 9;
			// 
			// pictureBox2
			// 
			this->pictureBox2->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->pictureBox2->Location = System::Drawing::Point(697, 324);
			this->pictureBox2->Name = L"pictureBox2";
			this->pictureBox2->Size = System::Drawing::Size(302, 189);
			this->pictureBox2->TabIndex = 10;
			this->pictureBox2->TabStop = false;
			// 
			// button4
			// 
			this->button4->Location = System::Drawing::Point(174, 12);
			this->button4->Name = L"button4";
			this->button4->Size = System::Drawing::Size(116, 23);
			this->button4->TabIndex = 11;
			this->button4->Text = L"REGRESSION";
			this->button4->UseVisualStyleBackColor = true;
			this->button4->Click += gcnew System::EventHandler(this, &Form1::button4_Click);
			// 
			// Form1
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(1011, 631);
			this->Controls->Add(this->button4);
			this->Controls->Add(this->pictureBox2);
			this->Controls->Add(this->textBox1);
			this->Controls->Add(this->comboBox2);
			this->Controls->Add(this->label3);
			this->Controls->Add(this->label2);
			this->Controls->Add(this->button3);
			this->Controls->Add(this->label1);
			this->Controls->Add(this->comboBox1);
			this->Controls->Add(this->button2);
			this->Controls->Add(this->button1);
			this->Controls->Add(this->pictureBox1);
			this->Name = L"Form1";
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox1))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox2))->EndInit();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
		void create_sample(int koordinat_x, int koordinat_y, int label) {
			Pen^ pen;
			switch (label) {
			case 0:
				pen = gcnew Pen(Color::Red, 3.0f);
				break;
			case 1:
				pen = gcnew Pen(Color::Green, 3.0f);
				break;
			case 2:
				pen = gcnew Pen(Color::Purple, 3.0f);
				break;
			case 3:
				pen = gcnew Pen(Color::Yellow, 3.0f);
				break;
			case 4:
				pen = gcnew Pen(Color::Orange, 3.0f);
				break;
			case 5:
				pen = gcnew Pen(Color::Black, 3.0f);
				break;
			default: pen = gcnew Pen(Color::Black, 2.0f);
				break;
			}
			pictureBox1->CreateGraphics()->DrawLine(pen, koordinat_x - 5, koordinat_y, koordinat_x + 5, koordinat_y);
			pictureBox1->CreateGraphics()->DrawLine(pen, koordinat_x, koordinat_y - 5, koordinat_x, koordinat_y + 5);
		}
		private: void hataGrafigiCiz(float* hatalar, int epochSayisi) {
			if (hatalar == nullptr || epochSayisi <= 0) return;

			int w = pictureBox2->Width;
			int h = pictureBox2->Height;
			int pad = 25; // Eksenler ve yazýlar için kenar boþluðu
			float cizimGenislik = (float)(w - 2 * pad);
			float cizimYukseklik = (float)(h - 2 * pad);

			// 1. Y eksenini ölçeklemek için dizideki en büyük hatayý bul
			float maxHata = hatalar[0];
			for (int i = 1; i < epochSayisi; i++) {
				if (hatalar[i] > maxHata) {
					maxHata = hatalar[i];
				}
			}
			if (maxHata <= 0.0f) maxHata = 1.0f; // Sýfýra bölme korumasý

			// 2. Arka plan ve eksenleri çiz
			Bitmap^ grafikBmp = gcnew Bitmap(w, h);
			Graphics^ g = Graphics::FromImage(grafikBmp);
			g->Clear(Color::White);
			g->SmoothingMode = System::Drawing::Drawing2D::SmoothingMode::AntiAlias;

			Pen^ eksenKalemi = gcnew Pen(Color::Black, 1.5f);
			Pen^ egriKalemi = gcnew Pen(Color::Blue, 2.0f);

			// Y ekseni (sol) ve X ekseni (alt)
			g->DrawLine(eksenKalemi, pad, pad, pad, h - pad);
			g->DrawLine(eksenKalemi, pad, h - pad, w - pad, h - pad);

			// 3. Ardýþýk epoch noktalarýný çizgiyle birleþtir
			if (epochSayisi > 1) {
				for (int i = 0; i < epochSayisi - 1; i++) {
					float x1 = pad + ((float)i / (epochSayisi - 1)) * cizimGenislik;
					float y1 = (h - pad) - (hatalar[i] / maxHata) * cizimYukseklik;

					float x2 = pad + ((float)(i + 1) / (epochSayisi - 1)) * cizimGenislik;
					float y2 = (h - pad) - (hatalar[i + 1] / maxHata) * cizimYukseklik;

					g->DrawLine(egriKalemi, x1, y1, x2, y2);
				}
			}

			// 4. Eksen uçlarýna maksimum hata ve son epoch bilgisini yaz
			System::Drawing::Font^ yaziTipi = gcnew System::Drawing::Font("Arial", 7);
			g->DrawString(maxHata.ToString("F2"), yaziTipi, Brushes::Black, 2.0f, (float)pad - 6.0f);
			g->DrawString("0", yaziTipi, Brushes::Black, (float)pad - 12.0f, (float)(h - pad));
			g->DrawString(epochSayisi.ToString(), yaziTipi, Brushes::Black, (float)(w - pad - 20), (float)(h - pad + 4));

			pictureBox2->Image = grafikBmp;
			delete g; // Graphics kaynaðýný serbest býrak
		}
#pragma endregion
	private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) {
		if (ysa->ornekSayisi == 0) {
			MessageBox::Show("Önce ekrana veri eklemelisiniz!");
			return;
		}

		float* hatalar = ysa->train(0.1f, 0.01f, 1000);
		if (hatalar == nullptr) return;

		// TextBox'a özet ve epoch hatalarýný yazdýrdým
		textBox1->Text = "Toplam Epoch: " + ysa->sonEpoch.ToString()
			+Environment::NewLine
			+"Son Hata: " + hatalar[ysa->sonEpoch - 1].ToString("F4");

		// PictureBox'a hata grafiðini çizdim
		hataGrafigiCiz(hatalar, ysa->sonEpoch);

		// bellek sýzýntýsý olmamasý için diziyi sildim
		delete[] hatalar;
	}
	private: System::Void button2_Click(System::Object^ sender, System::EventArgs^ e) {
		if (ysa->ornekSayisi == 0 || ysa->ortalama == nullptr) {
			MessageBox::Show("Önce aðý eðitmelisiniz.");
			return;
		}
		int genislik = pictureBox1->Width;
		int yukseklik = pictureBox1->Height;
		Bitmap^ surface = gcnew Bitmap(genislik, yukseklik);

		for (int row = 0; row < yukseklik; row += 2) {
			for (int col = 0; col < genislik; col += 2) {
				// Piksel koordinatýný merkeze göre (x, y) koordinatýna çeviriyorum
				float x = (float)col - (genislik / 2.0f);
				float y = (yukseklik / 2.0f) - (float)row;

				int tahmin = ysa->testForward(x, y);

				// create_sample fonksiyonundaki renk sýralamana göre ayarladým
				Color renk;
				switch (tahmin) {
				case 0: renk = Color::Red; break;
				case 1: renk = Color::Green; break;
				case 2: renk = Color::Purple; break;
				case 3: renk = Color::Yellow; break;
				case 4: renk = Color::Orange; break;
				default: renk = Color::Black; break;
				}

				surface->SetPixel(col, row, renk);
			}
		}

		// 2. Boyalý arka planý pictureBox1'e bas ve eksenlerin görünmesi için yenile
		pictureBox1->Image = surface;
		pictureBox1->Refresh();

		// 3. Örnek noktalarýný (+) boyalý alanýn üstüne tekrar çiz
		for (int i = 0; i < ysa->ornekSayisi; i++) {
			int px = (int)(ysa->ornekler[i * ysa->girisBoyutu] + genislik / 2.0f);
			int py = (int)(yukseklik / 2.0f - ysa->ornekler[i * ysa->girisBoyutu + 1]);
			create_sample(px, py, (int)ysa->etiketler[i]);
		}
	}
	private: System::Void pictureBox1_MouseClick(System::Object^ sender, System::Windows::Forms::MouseEventArgs^ e) {
		if (ysa->sinifSayisi == 0 || comboBox2->SelectedIndex == -1) {
			MessageBox::Show("Lütfen önce sýnýf sayýsýný set edin ve bir etiket seçin.");
			return;
		}
		int etiket = Convert::ToInt32(comboBox2->SelectedItem->ToString());

		float x = (float)(e->X - (pictureBox1->Width / 2));
		float y = (float)((pictureBox1->Height / 2) - e->Y);
		ysa->ornekEkle(x, y, etiket);

		create_sample(e->X,e->Y, etiket);
	}
	private: System::Void label2_Click(System::Object^ sender, System::EventArgs^ e) {
	}
private: System::Void pictureBox1_Paint(System::Object^ sender, System::Windows::Forms::PaintEventArgs^ e) {
	Pen^ pen = gcnew Pen(Color::Black, 2.0f);
	int genislik =  pictureBox1->Width;
	int yukseklik = pictureBox1->Height;

	int ortaX = genislik / 2;
	int ortaY = yukseklik / 2;

	e->Graphics->DrawLine(pen, 0, ortaY, genislik, ortaY);
	e->Graphics->DrawLine(pen, ortaX, 0, ortaX, yukseklik);
}
private: System::Void button3_Click(System::Object^ sender, System::EventArgs^ e) {
	if (comboBox1->SelectedIndex == -1) {
        MessageBox::Show("Lütfen önce sýnýf sayýsýný seçin!");
        return;
    }
	int secilenSinif = Convert::ToInt32(comboBox1->SelectedItem->ToString());
	ysa->setYap(secilenSinif);

	comboBox2->Items->Clear();
	for (int i = 0; i < secilenSinif; i++) {
		comboBox2->Items->Add(i.ToString());
	}
	if (comboBox2->Items->Count > 0) {
		comboBox2->SelectedIndex = 0;
	}
	button3->Text = "Ready";
}
private: System::Void comboBox1_SelectedIndexChanged(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void comboBox1_Click(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void button4_Click(System::Object^ sender, System::EventArgs^ e) {
	if (ysa->ornekSayisi < 2) {
		MessageBox::Show("Regresyon için ekrana en az 2 nokta eklemelisiniz.");
		return;
	}
	float* hatalar = ysa->trainRegresyon(0.01f, 0.001f, 1000);
	if (hatalar == nullptr) {
		return;
	}
	textBox1->Text = "Toplam Epoch: " + ysa->sonEpoch.ToString()
		+ Environment::NewLine
		+ "Son Hata: " + hatalar[ysa->sonEpoch - 1].ToString("F4");

	hataGrafigiCiz(hatalar, ysa->sonEpoch);
	delete[] hatalar;
	int genislik = pictureBox1->Width;
	int yukseklik = pictureBox1->Height;

	pictureBox1->Image = nullptr;
	pictureBox1->Refresh();

	for (int i = 0; i < ysa->ornekSayisi; i++) {
		int px = (int)(ysa->ornekler[i * ysa->girisBoyutu] + genislik / 2.0f);
		int py = (int)(yukseklik / 2.0f - ysa->ornekler[i * ysa->girisBoyutu + 1]);
		create_sample(px, py, (int)ysa->etiketler[i]);
	}

	float x1 = -(float)genislik / 2.0f;
	float y1 = ysa->testRegresyon(x1);
	float py1 = (float)yukseklik / 2.0f - y1;

	float x2 = (float)genislik / 2.0f;
	float y2 = ysa->testRegresyon(x2);
	float py2 = (float)yukseklik / 2.0f - y2;

	// Regresyon doðrusunu çiz
	Graphics^ g = pictureBox1->CreateGraphics();
	Pen^ dogruKalemi = gcnew Pen(Color::Blue, 2.5f);
	g->DrawLine(dogruKalemi, 0.0f, py1, (float)genislik, py2);
	delete g;
}
};
}
