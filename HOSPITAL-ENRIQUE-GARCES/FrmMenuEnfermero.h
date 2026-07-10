#pragma once
#include "FrmEnfermeroFichas.h"
#include "FrmEnfermeroSignos.h"
#include "FrmMedicamentos.h"

namespace HOSPITALENRIQUEGARCES {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Resumen de FrmMenuEnfermero
	/// </summary>
	public ref class FrmMenuEnfermero : public System::Windows::Forms::Form
	{
	public:
		FrmMenuEnfermero(void)
		{
			InitializeComponent();
		}

	protected:
		/// <summary>
		/// Limpiar los recursos que se estén usando.
		/// </summary>
		~FrmMenuEnfermero()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Label^ lblTitulo;
	private: System::Windows::Forms::FlowLayoutPanel^ flowLayoutPanel1;
	private: System::Windows::Forms::Button^ btnTriajePacientes;
	private: System::Windows::Forms::Button^ btnListaPacientes;
	private: System::Windows::Forms::Button^ button1;

	protected:

	private:
		/// <summary>
		/// Variable del diseñador necesaria.
		/// </summary>
		System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code
		/// <summary>
		/// Método necesario para admitir el Diseñador. No se puede modificar
		/// el contenido de este método con el editor de código.
		/// </summary>
		void InitializeComponent(void)
		{
			this->lblTitulo = (gcnew System::Windows::Forms::Label());
			this->flowLayoutPanel1 = (gcnew System::Windows::Forms::FlowLayoutPanel());
			this->btnTriajePacientes = (gcnew System::Windows::Forms::Button());
			this->btnListaPacientes = (gcnew System::Windows::Forms::Button());
			this->button1 = (gcnew System::Windows::Forms::Button());
			this->flowLayoutPanel1->SuspendLayout();
			this->SuspendLayout();
			// 
			// lblTitulo
			// 
			this->lblTitulo->Anchor = System::Windows::Forms::AnchorStyles::Top;
			this->lblTitulo->AutoSize = true;
			this->lblTitulo->Font = (gcnew System::Drawing::Font(L"Segoe UI Semibold", 16.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->lblTitulo->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(64)), static_cast<System::Int32>(static_cast<System::Byte>(64)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->lblTitulo->Location = System::Drawing::Point(40, 24);
			this->lblTitulo->Margin = System::Windows::Forms::Padding(2, 16, 2, 16);
			this->lblTitulo->Name = L"lblTitulo";
			this->lblTitulo->Size = System::Drawing::Size(532, 30);
			this->lblTitulo->TabIndex = 1;
			this->lblTitulo->Text = L"BIENVENIDO AL PANEL DE CONTROL - ENFERMERO";
			// 
			// flowLayoutPanel1
			// 
			this->flowLayoutPanel1->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->flowLayoutPanel1->Controls->Add(this->btnTriajePacientes);
			this->flowLayoutPanel1->Controls->Add(this->btnListaPacientes);
			this->flowLayoutPanel1->Controls->Add(this->button1);
			this->flowLayoutPanel1->FlowDirection = System::Windows::Forms::FlowDirection::TopDown;
			this->flowLayoutPanel1->Location = System::Drawing::Point(171, 87);
			this->flowLayoutPanel1->Margin = System::Windows::Forms::Padding(2);
			this->flowLayoutPanel1->Name = L"flowLayoutPanel1";
			this->flowLayoutPanel1->Size = System::Drawing::Size(242, 299);
			this->flowLayoutPanel1->TabIndex = 6;
			// 
			// btnTriajePacientes
			// 
			this->btnTriajePacientes->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->btnTriajePacientes->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(15)),
				static_cast<System::Int32>(static_cast<System::Byte>(36)), static_cast<System::Int32>(static_cast<System::Byte>(97)));
			this->btnTriajePacientes->Cursor = System::Windows::Forms::Cursors::Hand;
			this->btnTriajePacientes->Font = (gcnew System::Drawing::Font(L"Segoe UI Semibold", 13.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnTriajePacientes->ForeColor = System::Drawing::Color::White;
			this->btnTriajePacientes->Location = System::Drawing::Point(8, 8);
			this->btnTriajePacientes->Margin = System::Windows::Forms::Padding(8);
			this->btnTriajePacientes->Name = L"btnTriajePacientes";
			this->btnTriajePacientes->RightToLeft = System::Windows::Forms::RightToLeft::No;
			this->btnTriajePacientes->Size = System::Drawing::Size(225, 81);
			this->btnTriajePacientes->TabIndex = 1;
			this->btnTriajePacientes->Text = L"Triaje y Signos Vitales";
			this->btnTriajePacientes->UseVisualStyleBackColor = false;
			this->btnTriajePacientes->Click += gcnew System::EventHandler(this, &FrmMenuEnfermero::btnTriajePacientes_Click);
			// 
			// btnListaPacientes
			// 
			this->btnListaPacientes->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->btnListaPacientes->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(15)),
				static_cast<System::Int32>(static_cast<System::Byte>(36)), static_cast<System::Int32>(static_cast<System::Byte>(97)));
			this->btnListaPacientes->Cursor = System::Windows::Forms::Cursors::Hand;
			this->btnListaPacientes->Font = (gcnew System::Drawing::Font(L"Segoe UI Semibold", 13.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnListaPacientes->ForeColor = System::Drawing::Color::White;
			this->btnListaPacientes->Location = System::Drawing::Point(8, 105);
			this->btnListaPacientes->Margin = System::Windows::Forms::Padding(8);
			this->btnListaPacientes->Name = L"btnListaPacientes";
			this->btnListaPacientes->Size = System::Drawing::Size(225, 81);
			this->btnListaPacientes->TabIndex = 3;
			this->btnListaPacientes->Text = L"Lista de Pacientes";
			this->btnListaPacientes->UseVisualStyleBackColor = false;
			this->btnListaPacientes->Click += gcnew System::EventHandler(this, &FrmMenuEnfermero::btnListaPacientes_Click);
			// 
			// button1
			// 
			this->button1->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->button1->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(15)), static_cast<System::Int32>(static_cast<System::Byte>(36)),
				static_cast<System::Int32>(static_cast<System::Byte>(97)));
			this->button1->Cursor = System::Windows::Forms::Cursors::Hand;
			this->button1->Font = (gcnew System::Drawing::Font(L"Segoe UI Semibold", 13.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button1->ForeColor = System::Drawing::Color::White;
			this->button1->Location = System::Drawing::Point(8, 202);
			this->button1->Margin = System::Windows::Forms::Padding(8);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(225, 81);
			this->button1->TabIndex = 4;
			this->button1->Text = L"Registrar Medicamentos";
			this->button1->UseVisualStyleBackColor = false;
			this->button1->Click += gcnew System::EventHandler(this, &FrmMenuEnfermero::button1_Click);
			// 
			// FrmMenuEnfermero
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(584, 419);
			this->ControlBox = false;
			this->Controls->Add(this->flowLayoutPanel1);
			this->Controls->Add(this->lblTitulo);
			this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::None;
			this->Margin = System::Windows::Forms::Padding(2);
			this->Name = L"FrmMenuEnfermero";
			this->Text = L"FrmMenuEnfermero";
			this->flowLayoutPanel1->ResumeLayout(false);
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion

	private: System::Void btnTriajePacientes_Click(System::Object^ sender, System::EventArgs^ e) {
		FrmEnfermeroSignos^ ventanaHija = gcnew FrmEnfermeroSignos();

		ventanaHija->MdiParent = this->MdiParent;
		ventanaHija->ControlBox = false;
		ventanaHija->FormBorderStyle = System::Windows::Forms::FormBorderStyle::None;
		ventanaHija->StartPosition = System::Windows::Forms::FormStartPosition::Manual;

		int anchoPadre = this->MdiParent->ClientRectangle.Width;
		int altoPadre = this->MdiParent->ClientRectangle.Height;
		ventanaHija->Width = static_cast<int>(anchoPadre * 0.85);
		ventanaHija->Height = static_cast<int>(altoPadre * 0.80);
		ventanaHija->Location = System::Drawing::Point((anchoPadre - ventanaHija->Width) / 2, (altoPadre - ventanaHija->Height) / 2);

		ventanaHija->Show();
	}

	private: System::Void btnListaPacientes_Click(System::Object^ sender, System::EventArgs^ e) {
		FrmEnfermeroFichas^ ventanaHija = gcnew FrmEnfermeroFichas();

		ventanaHija->MdiParent = this->MdiParent;
		ventanaHija->ControlBox = false;
		ventanaHija->FormBorderStyle = System::Windows::Forms::FormBorderStyle::None;
		ventanaHija->StartPosition = System::Windows::Forms::FormStartPosition::Manual;

		int anchoPadre = this->MdiParent->ClientRectangle.Width;
		int altoPadre = this->MdiParent->ClientRectangle.Height;
		ventanaHija->Width = static_cast<int>(anchoPadre * 0.85);
		ventanaHija->Height = static_cast<int>(altoPadre * 0.80);
		ventanaHija->Location = System::Drawing::Point((anchoPadre - ventanaHija->Width) / 2, (altoPadre - ventanaHija->Height) / 2);

		ventanaHija->Show();
	}

		   // EVENTO IMPLEMENTADO PARA REGISTRAR MEDICAMENTOS
	private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) {
		FrmMedicamentos^ ventanaHija = gcnew FrmMedicamentos();

		ventanaHija->MdiParent = this->MdiParent;
		ventanaHija->ControlBox = false;
		ventanaHija->FormBorderStyle = System::Windows::Forms::FormBorderStyle::None;
		ventanaHija->StartPosition = System::Windows::Forms::FormStartPosition::Manual;

		int anchoPadre = this->MdiParent->ClientRectangle.Width;
		int altoPadre = this->MdiParent->ClientRectangle.Height;
		ventanaHija->Width = static_cast<int>(anchoPadre * 0.85);
		ventanaHija->Height = static_cast<int>(altoPadre * 0.80);
		ventanaHija->Location = System::Drawing::Point((anchoPadre - ventanaHija->Width) / 2, (altoPadre - ventanaHija->Height) / 2);

		ventanaHija->Show();
	}
	};
}