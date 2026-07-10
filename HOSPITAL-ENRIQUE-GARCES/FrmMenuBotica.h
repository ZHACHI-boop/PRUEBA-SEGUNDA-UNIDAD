#pragma once
#include "FrmBoticaInventario.h"
#include "FrmBoticaReporte.h"
#include "FrmBoticaVenta.h"
namespace HOSPITALENRIQUEGARCES {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Resumen de FrmMenuBotica
	/// </summary>
	public ref class FrmMenuBotica : public System::Windows::Forms::Form
	{
	public:
		FrmMenuBotica(void)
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
		~FrmMenuBotica()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Label^ lblTitulo;
	private: System::Windows::Forms::FlowLayoutPanel^ flowLayoutPanel1;
	private: System::Windows::Forms::Button^ btnInventarioMed;
	private: System::Windows::Forms::Button^ btnDespacharRecetas;
	private: System::Windows::Forms::Button^ btnReporteFarmacos;

	protected:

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
			this->btnInventarioMed = (gcnew System::Windows::Forms::Button());
			this->btnDespacharRecetas = (gcnew System::Windows::Forms::Button());
			this->btnReporteFarmacos = (gcnew System::Windows::Forms::Button());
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
			this->lblTitulo->Location = System::Drawing::Point(156, 29);
			this->lblTitulo->Margin = System::Windows::Forms::Padding(3, 20, 3, 20);
			this->lblTitulo->Name = L"lblTitulo";
			this->lblTitulo->Size = System::Drawing::Size(613, 38);
			this->lblTitulo->TabIndex = 0;
			this->lblTitulo->Text = L"BIENVENIDO AL PANEL DE CONTROL - BOTICA";
			// 
			// flowLayoutPanel1
			// 
			this->flowLayoutPanel1->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->flowLayoutPanel1->Controls->Add(this->btnInventarioMed);
			this->flowLayoutPanel1->Controls->Add(this->btnDespacharRecetas);
			this->flowLayoutPanel1->Controls->Add(this->btnReporteFarmacos);
			this->flowLayoutPanel1->FlowDirection = System::Windows::Forms::FlowDirection::TopDown;
			this->flowLayoutPanel1->Location = System::Drawing::Point(305, 124);
			this->flowLayoutPanel1->Name = L"flowLayoutPanel1";
			this->flowLayoutPanel1->Size = System::Drawing::Size(323, 368);
			this->flowLayoutPanel1->TabIndex = 5;
			// 
			// btnInventarioMed
			// 
			this->btnInventarioMed->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->btnInventarioMed->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(15)), static_cast<System::Int32>(static_cast<System::Byte>(36)),
				static_cast<System::Int32>(static_cast<System::Byte>(97)));
			this->btnInventarioMed->Cursor = System::Windows::Forms::Cursors::Hand;
			this->btnInventarioMed->Font = (gcnew System::Drawing::Font(L"Segoe UI Semibold", 13.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnInventarioMed->ForeColor = System::Drawing::Color::White;
			this->btnInventarioMed->Location = System::Drawing::Point(10, 10);
			this->btnInventarioMed->Margin = System::Windows::Forms::Padding(10);
			this->btnInventarioMed->Name = L"btnInventarioMed";
			this->btnInventarioMed->Size = System::Drawing::Size(300, 100);
			this->btnInventarioMed->TabIndex = 1;
			this->btnInventarioMed->Text = L"Inventario de Medicinas";
			this->btnInventarioMed->UseVisualStyleBackColor = false;
			this->btnInventarioMed->Click += gcnew System::EventHandler(this, &FrmMenuBotica::btnInventarioMed_Click);
			// 
			// btnDespacharRecetas
			// 
			this->btnDespacharRecetas->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->btnDespacharRecetas->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(15)),
				static_cast<System::Int32>(static_cast<System::Byte>(36)), static_cast<System::Int32>(static_cast<System::Byte>(97)));
			this->btnDespacharRecetas->Cursor = System::Windows::Forms::Cursors::Hand;
			this->btnDespacharRecetas->Font = (gcnew System::Drawing::Font(L"Segoe UI Semibold", 13.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnDespacharRecetas->ForeColor = System::Drawing::Color::White;
			this->btnDespacharRecetas->Location = System::Drawing::Point(10, 130);
			this->btnDespacharRecetas->Margin = System::Windows::Forms::Padding(10);
			this->btnDespacharRecetas->Name = L"btnDespacharRecetas";
			this->btnDespacharRecetas->Size = System::Drawing::Size(300, 100);
			this->btnDespacharRecetas->TabIndex = 2;
			this->btnDespacharRecetas->Text = L"Despachar Recetas";
			this->btnDespacharRecetas->UseVisualStyleBackColor = false;
			this->btnDespacharRecetas->Click += gcnew System::EventHandler(this, &FrmMenuBotica::btnDespacharRecetas_Click);
			// 
			// btnReporteFarmacos
			// 
			this->btnReporteFarmacos->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->btnReporteFarmacos->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(15)),
				static_cast<System::Int32>(static_cast<System::Byte>(36)), static_cast<System::Int32>(static_cast<System::Byte>(97)));
			this->btnReporteFarmacos->Cursor = System::Windows::Forms::Cursors::Hand;
			this->btnReporteFarmacos->Font = (gcnew System::Drawing::Font(L"Segoe UI Semibold", 13.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnReporteFarmacos->ForeColor = System::Drawing::Color::White;
			this->btnReporteFarmacos->Location = System::Drawing::Point(10, 250);
			this->btnReporteFarmacos->Margin = System::Windows::Forms::Padding(10);
			this->btnReporteFarmacos->Name = L"btnReporteFarmacos";
			this->btnReporteFarmacos->Size = System::Drawing::Size(300, 100);
			this->btnReporteFarmacos->TabIndex = 3;
			this->btnReporteFarmacos->Text = L"Reporte de Fármacos";
			this->btnReporteFarmacos->UseVisualStyleBackColor = false;
			this->btnReporteFarmacos->Click += gcnew System::EventHandler(this, &FrmMenuBotica::btnReporteFarmacos_Click);
			// 
			// FrmMenuBotica
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(925, 539);
			this->ControlBox = false;
			this->Controls->Add(this->flowLayoutPanel1);
			this->Controls->Add(this->lblTitulo);
			this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::None;
			this->Name = L"FrmMenuBotica";
			this->Text = L"FrmMenuBotica";
			this->flowLayoutPanel1->ResumeLayout(false);
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: System::Void btnInventarioMed_Click(System::Object^ sender, System::EventArgs^ e) {
		FrmBoticaInventario^ ventanaHija = gcnew FrmBoticaInventario();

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
	private: System::Void btnDespacharRecetas_Click(System::Object^ sender, System::EventArgs^ e) {
		FrmBoticaVenta^ ventanaHija = gcnew FrmBoticaVenta();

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
	private: System::Void btnReporteFarmacos_Click(System::Object^ sender, System::EventArgs^ e) {
		FrmBoticaReporte^ ventanaHija = gcnew FrmBoticaReporte();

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
