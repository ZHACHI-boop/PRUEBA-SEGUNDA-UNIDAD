#pragma once
#include "FrmPacienteDatos.h"
#include "FrmPacienteHistoria.h"
#include "FrmPacienteInfoHospital.h"
namespace HOSPITALENRIQUEGARCES {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Resumen de FrmMenuPaciente
	/// </summary>
	public ref class FrmMenuPaciente : public System::Windows::Forms::Form
	{
	public:
		FrmMenuPaciente(void)
		{
			InitializeComponent();
			//
			//TODO: agregar código de constructor aquí
			//
		}

	protected:
		/// <summary>
		/// Limpiar los recursos que se estén usando.
		/// </summary>
		~FrmMenuPaciente()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Label^ lblTitulo;
	private: System::Windows::Forms::FlowLayoutPanel^ flowLayoutPanel1;
	private: System::Windows::Forms::Button^ btnAgendarCita;
	private: System::Windows::Forms::Button^ btnMisConsultas;

	protected:

	private:
		/// <summary>
		/// Variable del diseñador necesaria.
		/// </summary>
		System::ComponentModel::Container ^components;

#pragma region Windows Form Designer generated code
		/// <summary>
		/// Método necesario para admitir el Diseñador. No se puede modificar
		/// el contenido de este método con el editor de código.
		/// </summary>
		void InitializeComponent(void)
		{
			this->lblTitulo = (gcnew System::Windows::Forms::Label());
			this->flowLayoutPanel1 = (gcnew System::Windows::Forms::FlowLayoutPanel());
			this->btnAgendarCita = (gcnew System::Windows::Forms::Button());
			this->btnMisConsultas = (gcnew System::Windows::Forms::Button());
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
			this->lblTitulo->Location = System::Drawing::Point(61, 29);
			this->lblTitulo->Margin = System::Windows::Forms::Padding(3, 20, 3, 20);
			this->lblTitulo->Name = L"lblTitulo";
			this->lblTitulo->Size = System::Drawing::Size(641, 38);
			this->lblTitulo->TabIndex = 3;
			this->lblTitulo->Text = L"BIENVENIDO AL PANEL DE CONTROL - PACIENTE";
			this->lblTitulo->Click += gcnew System::EventHandler(this, &FrmMenuPaciente::lblTitulo_Click);
			// 
			// flowLayoutPanel1
			// 
			this->flowLayoutPanel1->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->flowLayoutPanel1->Controls->Add(this->btnAgendarCita);
			this->flowLayoutPanel1->Controls->Add(this->btnMisConsultas);
			this->flowLayoutPanel1->FlowDirection = System::Windows::Forms::FlowDirection::TopDown;
			this->flowLayoutPanel1->Location = System::Drawing::Point(226, 114);
			this->flowLayoutPanel1->Name = L"flowLayoutPanel1";
			this->flowLayoutPanel1->Size = System::Drawing::Size(323, 353);
			this->flowLayoutPanel1->TabIndex = 8;
			// 
			// btnAgendarCita
			// 
			this->btnAgendarCita->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->btnAgendarCita->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(15)), static_cast<System::Int32>(static_cast<System::Byte>(36)),
				static_cast<System::Int32>(static_cast<System::Byte>(97)));
			this->btnAgendarCita->Cursor = System::Windows::Forms::Cursors::Hand;
			this->btnAgendarCita->Font = (gcnew System::Drawing::Font(L"Segoe UI Semibold", 13.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnAgendarCita->ForeColor = System::Drawing::Color::White;
			this->btnAgendarCita->Location = System::Drawing::Point(10, 10);
			this->btnAgendarCita->Margin = System::Windows::Forms::Padding(10);
			this->btnAgendarCita->Name = L"btnAgendarCita";
			this->btnAgendarCita->Size = System::Drawing::Size(300, 100);
			this->btnAgendarCita->TabIndex = 1;
			this->btnAgendarCita->Text = L"Agendar Nueva Cita";
			this->btnAgendarCita->UseVisualStyleBackColor = false;
			this->btnAgendarCita->Click += gcnew System::EventHandler(this, &FrmMenuPaciente::btnAgendarCita_Click);
			// 
			// btnMisConsultas
			// 
			this->btnMisConsultas->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->btnMisConsultas->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(15)), static_cast<System::Int32>(static_cast<System::Byte>(36)),
				static_cast<System::Int32>(static_cast<System::Byte>(97)));
			this->btnMisConsultas->Cursor = System::Windows::Forms::Cursors::Hand;
			this->btnMisConsultas->Font = (gcnew System::Drawing::Font(L"Segoe UI Semibold", 13.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnMisConsultas->ForeColor = System::Drawing::Color::White;
			this->btnMisConsultas->Location = System::Drawing::Point(10, 130);
			this->btnMisConsultas->Margin = System::Windows::Forms::Padding(10);
			this->btnMisConsultas->Name = L"btnMisConsultas";
			this->btnMisConsultas->Size = System::Drawing::Size(300, 100);
			this->btnMisConsultas->TabIndex = 2;
			this->btnMisConsultas->Text = L"Mis Consultas Pasadas";
			this->btnMisConsultas->UseVisualStyleBackColor = false;
			this->btnMisConsultas->Click += gcnew System::EventHandler(this, &FrmMenuPaciente::btnMisConsultas_Click);
			// 
			// FrmMenuPaciente
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(775, 519);
			this->ControlBox = false;
			this->Controls->Add(this->flowLayoutPanel1);
			this->Controls->Add(this->lblTitulo);
			this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::None;
			this->Name = L"FrmMenuPaciente";
			this->Text = L"FrmMenuPaciente";
			this->flowLayoutPanel1->ResumeLayout(false);
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: System::Void lblTitulo_Click(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void btnAgendarCita_Click(System::Object^ sender, System::EventArgs^ e) {
		// Usamos tu clase real: FrmPacienteDatos
		FrmPacienteDatos^ ventanaHija = gcnew FrmPacienteDatos();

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
	private: System::Void btnMisConsultas_Click(System::Object^ sender, System::EventArgs^ e) {
		// Usamos tu clase real: FrmPacienteHistoria
		FrmPacienteHistoria^ ventanaHija = gcnew FrmPacienteHistoria();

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
	private: System::Void btnFacturacionPaciente_Click(System::Object^ sender, System::EventArgs^ e) {
		// Usamos tu clase real: FrmPacienteInfoHospital
		FrmPacienteInfoHospital^ ventanaHija = gcnew FrmPacienteInfoHospital();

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
