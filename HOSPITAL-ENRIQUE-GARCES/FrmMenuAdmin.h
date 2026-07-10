#pragma once
#include "FrmAdminCrear.h"
#include "FrmAdminConsultar.h"
#include "FrmAdminBloquear.h"
namespace HOSPITALENRIQUEGARCES {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Resumen de FrmMenuAdmin
	/// </summary>
	public ref class FrmMenuAdmin : public System::Windows::Forms::Form
	{
	public:
		FrmMenuAdmin(void)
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
		~FrmMenuAdmin()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Label^ lblTitulo;
	private: System::Windows::Forms::Button^ btnRegistrar;
	private: System::Windows::Forms::Button^ btnConsultar;
	private: System::Windows::Forms::Button^ btnBloquear;
	private: System::Windows::Forms::FlowLayoutPanel^ flowLayoutPanel1;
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
			this->btnRegistrar = (gcnew System::Windows::Forms::Button());
			this->btnConsultar = (gcnew System::Windows::Forms::Button());
			this->btnBloquear = (gcnew System::Windows::Forms::Button());
			this->flowLayoutPanel1 = (gcnew System::Windows::Forms::FlowLayoutPanel());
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
			this->lblTitulo->Location = System::Drawing::Point(80, 29);
			this->lblTitulo->Margin = System::Windows::Forms::Padding(3, 20, 3, 20);
			this->lblTitulo->Name = L"lblTitulo";
			this->lblTitulo->Size = System::Drawing::Size(743, 38);
			this->lblTitulo->TabIndex = 0;
			this->lblTitulo->Text = L"BIENVENIDO AL PANEL DE CONTROL - ADMINISTRADOR";
			// 
			// btnRegistrar
			// 
			this->btnRegistrar->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->btnRegistrar->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(15)), static_cast<System::Int32>(static_cast<System::Byte>(36)),
				static_cast<System::Int32>(static_cast<System::Byte>(97)));
			this->btnRegistrar->Cursor = System::Windows::Forms::Cursors::Hand;
			this->btnRegistrar->Font = (gcnew System::Drawing::Font(L"Segoe UI Semibold", 13.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnRegistrar->ForeColor = System::Drawing::Color::White;
			this->btnRegistrar->Location = System::Drawing::Point(10, 10);
			this->btnRegistrar->Margin = System::Windows::Forms::Padding(10);
			this->btnRegistrar->Name = L"btnRegistrar";
			this->btnRegistrar->Size = System::Drawing::Size(300, 100);
			this->btnRegistrar->TabIndex = 1;
			this->btnRegistrar->Text = L"Registrar Usuario";
			this->btnRegistrar->UseVisualStyleBackColor = false;
			this->btnRegistrar->Click += gcnew System::EventHandler(this, &FrmMenuAdmin::btnRegistrar_Click);
			// 
			// btnConsultar
			// 
			this->btnConsultar->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->btnConsultar->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(15)), static_cast<System::Int32>(static_cast<System::Byte>(36)),
				static_cast<System::Int32>(static_cast<System::Byte>(97)));
			this->btnConsultar->Cursor = System::Windows::Forms::Cursors::Hand;
			this->btnConsultar->Font = (gcnew System::Drawing::Font(L"Segoe UI Semibold", 13.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnConsultar->ForeColor = System::Drawing::Color::White;
			this->btnConsultar->Location = System::Drawing::Point(10, 130);
			this->btnConsultar->Margin = System::Windows::Forms::Padding(10);
			this->btnConsultar->Name = L"btnConsultar";
			this->btnConsultar->Size = System::Drawing::Size(300, 100);
			this->btnConsultar->TabIndex = 2;
			this->btnConsultar->Text = L"Consultar Usuarios";
			this->btnConsultar->UseVisualStyleBackColor = false;
			this->btnConsultar->Click += gcnew System::EventHandler(this, &FrmMenuAdmin::btnConsultar_Click);
			// 
			// btnBloquear
			// 
			this->btnBloquear->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->btnBloquear->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(15)), static_cast<System::Int32>(static_cast<System::Byte>(36)),
				static_cast<System::Int32>(static_cast<System::Byte>(97)));
			this->btnBloquear->Cursor = System::Windows::Forms::Cursors::Hand;
			this->btnBloquear->Font = (gcnew System::Drawing::Font(L"Segoe UI Semibold", 13.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnBloquear->ForeColor = System::Drawing::Color::White;
			this->btnBloquear->Location = System::Drawing::Point(10, 250);
			this->btnBloquear->Margin = System::Windows::Forms::Padding(10);
			this->btnBloquear->Name = L"btnBloquear";
			this->btnBloquear->Size = System::Drawing::Size(300, 100);
			this->btnBloquear->TabIndex = 3;
			this->btnBloquear->Text = L"Bloquear Usuario";
			this->btnBloquear->UseVisualStyleBackColor = false;
			this->btnBloquear->Click += gcnew System::EventHandler(this, &FrmMenuAdmin::btnBloquear_Click);
			// 
			// flowLayoutPanel1
			// 
			this->flowLayoutPanel1->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->flowLayoutPanel1->Controls->Add(this->btnRegistrar);
			this->flowLayoutPanel1->Controls->Add(this->btnConsultar);
			this->flowLayoutPanel1->Controls->Add(this->btnBloquear);
			this->flowLayoutPanel1->FlowDirection = System::Windows::Forms::FlowDirection::TopDown;
			this->flowLayoutPanel1->Location = System::Drawing::Point(301, 120);
			this->flowLayoutPanel1->Name = L"flowLayoutPanel1";
			this->flowLayoutPanel1->Size = System::Drawing::Size(323, 368);
			this->flowLayoutPanel1->TabIndex = 4;
			// 
			// FrmMenuAdmin
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(915, 572);
			this->ControlBox = false;
			this->Controls->Add(this->flowLayoutPanel1);
			this->Controls->Add(this->lblTitulo);
			this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::None;
			this->Name = L"FrmMenuAdmin";
			this->Text = L"FrmMenuAdmin";
			this->flowLayoutPanel1->ResumeLayout(false);
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: System::Void btnRegistrar_Click(System::Object^ sender, System::EventArgs^ e) {

		FrmAdminCrear^ ventanaHija = gcnew FrmAdminCrear();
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
	private: System::Void btnConsultar_Click(System::Object^ sender, System::EventArgs^ e) {

		FrmAdminConsultar^ ventanaHija = gcnew FrmAdminConsultar();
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
	private: System::Void btnBloquear_Click(System::Object^ sender, System::EventArgs^ e) {

		FrmAdminBloquear^ ventanaHija = gcnew FrmAdminBloquear();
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
