#pragma once
#include "FrmMedicoHistorial.h"
#include "FrmMedicoPacientes.h"
#include "FrmMedicoReceta.h"
namespace HOSPITALENRIQUEGARCES {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Resumen de FrmMenuMedico
	/// </summary>
	public ref class FrmMenuMedico : public System::Windows::Forms::Form
	{
	public:
		FrmMenuMedico(void)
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
		~FrmMenuMedico()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Label^ lblTitulo;
	private: System::Windows::Forms::FlowLayoutPanel^ flowLayoutPanel1;
	private: System::Windows::Forms::Button^ btnVerCitas;
	private: System::Windows::Forms::Button^ btnHistorialClinico;
	private: System::Windows::Forms::Button^ btnEmitirReceta;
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
			this->btnVerCitas = (gcnew System::Windows::Forms::Button());
			this->btnHistorialClinico = (gcnew System::Windows::Forms::Button());
			this->btnEmitirReceta = (gcnew System::Windows::Forms::Button());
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
			this->lblTitulo->Location = System::Drawing::Point(60, 29);
			this->lblTitulo->Margin = System::Windows::Forms::Padding(3, 20, 3, 20);
			this->lblTitulo->Name = L"lblTitulo";
			this->lblTitulo->Size = System::Drawing::Size(624, 38);
			this->lblTitulo->TabIndex = 2;
			this->lblTitulo->Text = L"BIENVENIDO AL PANEL DE CONTROL - MEDICO";
			// 
			// flowLayoutPanel1
			// 
			this->flowLayoutPanel1->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->flowLayoutPanel1->Controls->Add(this->btnVerCitas);
			this->flowLayoutPanel1->Controls->Add(this->btnHistorialClinico);
			this->flowLayoutPanel1->Controls->Add(this->btnEmitirReceta);
			this->flowLayoutPanel1->FlowDirection = System::Windows::Forms::FlowDirection::TopDown;
			this->flowLayoutPanel1->Location = System::Drawing::Point(219, 120);
			this->flowLayoutPanel1->Name = L"flowLayoutPanel1";
			this->flowLayoutPanel1->Size = System::Drawing::Size(323, 368);
			this->flowLayoutPanel1->TabIndex = 7;
			// 
			// btnVerCitas
			// 
			this->btnVerCitas->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->btnVerCitas->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(15)), static_cast<System::Int32>(static_cast<System::Byte>(36)),
				static_cast<System::Int32>(static_cast<System::Byte>(97)));
			this->btnVerCitas->Cursor = System::Windows::Forms::Cursors::Hand;
			this->btnVerCitas->Font = (gcnew System::Drawing::Font(L"Segoe UI Semibold", 13.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnVerCitas->ForeColor = System::Drawing::Color::White;
			this->btnVerCitas->Location = System::Drawing::Point(10, 10);
			this->btnVerCitas->Margin = System::Windows::Forms::Padding(10);
			this->btnVerCitas->Name = L"btnVerCitas";
			this->btnVerCitas->Size = System::Drawing::Size(300, 100);
			this->btnVerCitas->TabIndex = 1;
			this->btnVerCitas->Text = L"Ver Citas del Día";
			this->btnVerCitas->UseVisualStyleBackColor = false;
			this->btnVerCitas->Click += gcnew System::EventHandler(this, &FrmMenuMedico::btnVerCitas_Click);
			// 
			// btnHistorialClinico
			// 
			this->btnHistorialClinico->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->btnHistorialClinico->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(15)),
				static_cast<System::Int32>(static_cast<System::Byte>(36)), static_cast<System::Int32>(static_cast<System::Byte>(97)));
			this->btnHistorialClinico->Cursor = System::Windows::Forms::Cursors::Hand;
			this->btnHistorialClinico->Font = (gcnew System::Drawing::Font(L"Segoe UI Semibold", 13.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnHistorialClinico->ForeColor = System::Drawing::Color::White;
			this->btnHistorialClinico->Location = System::Drawing::Point(10, 130);
			this->btnHistorialClinico->Margin = System::Windows::Forms::Padding(10);
			this->btnHistorialClinico->Name = L"btnHistorialClinico";
			this->btnHistorialClinico->Size = System::Drawing::Size(300, 100);
			this->btnHistorialClinico->TabIndex = 2;
			this->btnHistorialClinico->Text = L"Historial Clínico";
			this->btnHistorialClinico->UseVisualStyleBackColor = false;
			this->btnHistorialClinico->Click += gcnew System::EventHandler(this, &FrmMenuMedico::btnHistorialClinico_Click);
			// 
			// btnEmitirReceta
			// 
			this->btnEmitirReceta->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->btnEmitirReceta->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(15)), static_cast<System::Int32>(static_cast<System::Byte>(36)),
				static_cast<System::Int32>(static_cast<System::Byte>(97)));
			this->btnEmitirReceta->Cursor = System::Windows::Forms::Cursors::Hand;
			this->btnEmitirReceta->Font = (gcnew System::Drawing::Font(L"Segoe UI Semibold", 13.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnEmitirReceta->ForeColor = System::Drawing::Color::White;
			this->btnEmitirReceta->Location = System::Drawing::Point(10, 250);
			this->btnEmitirReceta->Margin = System::Windows::Forms::Padding(10);
			this->btnEmitirReceta->Name = L"btnEmitirReceta";
			this->btnEmitirReceta->Size = System::Drawing::Size(300, 100);
			this->btnEmitirReceta->TabIndex = 3;
			this->btnEmitirReceta->Text = L"Emitir Receta Médica";
			this->btnEmitirReceta->UseVisualStyleBackColor = false;
			this->btnEmitirReceta->Click += gcnew System::EventHandler(this, &FrmMenuMedico::btnEmitirReceta_Click);
			// 
			// FrmMenuMedico
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(762, 521);
			this->ControlBox = false;
			this->Controls->Add(this->flowLayoutPanel1);
			this->Controls->Add(this->lblTitulo);
			this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::None;
			this->Name = L"FrmMenuMedico";
			this->Text = L"FrmMenuMedico";
			this->flowLayoutPanel1->ResumeLayout(false);
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: System::Void btnVerCitas_Click(System::Object^ sender, System::EventArgs^ e) {
		// Usamos tu clase real: FrmPacienteDatos
		FrmMedicoPacientes^ ventanaHija = gcnew FrmMedicoPacientes();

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
	private: System::Void btnHistorialClinico_Click(System::Object^ sender, System::EventArgs^ e) {
		FrmMedicoHistorial^ ventanaHija = gcnew FrmMedicoHistorial();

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
	private: System::Void btnEmitirReceta_Click(System::Object^ sender, System::EventArgs^ e) {
		FrmMedicoReceta^ ventanaHija = gcnew FrmMedicoReceta();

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
