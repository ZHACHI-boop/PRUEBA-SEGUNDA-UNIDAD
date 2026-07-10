#pragma once
#include "FrmAdminCrear.h"
#include "FrmAdminConsultar.h"
#include "FrmAdminBloquear.h"
#include "FrmMenuAdmin.h"
#include "FrmMenuMedico.h"
#include "FrmMenuBotica.h"
#include "FrmMenuEnfermero.h"
#include "FrmMenuPaciente.h"
ref class FrmLogin;
ref class FrmPresentacion;
namespace HOSPITALENRIQUEGARCES {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Resumen de FrmMainContenedor
	/// </summary>
	public ref class FrmMainContenedor : public System::Windows::Forms::Form
	{
	private:
		String^ rolUsuario;
	private: System::Windows::Forms::ToolStripMenuItem^ consultarUsuarioToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ bloquearUsuarioToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ verCitasDelDíaToolStripMenuItem;


	private: System::Windows::Forms::ToolStripMenuItem^ cerrarSesionToolStripMenuItem;
		   System::Windows::Forms::Form^ ventanaHijaActiva;

	public:

		FrmMainContenedor(String^ rol)
		{
			InitializeComponent();
			this->rolUsuario = rol;
			this->Text = "Hospital Enrique Garcés - Sesión Actual: " + rol;
		}

	protected:
		/// <summary>
		/// Limpiar los recursos que se estén usando.
		/// </summary>
		~FrmMainContenedor()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Label^ lblTitulo;
	private: System::Windows::Forms::MenuStrip^ menuStrip1;
	private: System::Windows::Forms::ToolStripMenuItem^ menuSistema;
	private: System::Windows::Forms::ToolStripMenuItem^ menuAdmin;
	private: System::Windows::Forms::ToolStripMenuItem^ menuMedico;
	private: System::Windows::Forms::ToolStripMenuItem^ menuEnfermero;
	private: System::Windows::Forms::ToolStripMenuItem^ menuPaciente;
	private: System::Windows::Forms::ToolStripMenuItem^ menuBotica;
	private: System::Windows::Forms::ToolStripMenuItem^ registrarUsuarioToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ salirToolStripMenuItem;









	protected:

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
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(FrmMainContenedor::typeid));
			this->lblTitulo = (gcnew System::Windows::Forms::Label());
			this->menuStrip1 = (gcnew System::Windows::Forms::MenuStrip());
			this->menuSistema = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->salirToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->cerrarSesionToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->menuAdmin = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->registrarUsuarioToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->consultarUsuarioToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->bloquearUsuarioToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->menuMedico = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->verCitasDelDíaToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->menuEnfermero = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->menuPaciente = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->menuBotica = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->menuStrip1->SuspendLayout();
			this->SuspendLayout();
			// 
			// lblTitulo
			// 
			this->lblTitulo->Anchor = System::Windows::Forms::AnchorStyles::Top;
			this->lblTitulo->AutoSize = true;
			this->lblTitulo->BackColor = System::Drawing::Color::Transparent;
			this->lblTitulo->Font = (gcnew System::Drawing::Font(L"Segoe UI Black", 18, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->lblTitulo->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(34)), static_cast<System::Int32>(static_cast<System::Byte>(46)),
				static_cast<System::Int32>(static_cast<System::Byte>(96)));
			this->lblTitulo->Location = System::Drawing::Point(14, 46);
			this->lblTitulo->Name = L"lblTitulo";
			this->lblTitulo->Size = System::Drawing::Size(603, 41);
			this->lblTitulo->TabIndex = 1;
			this->lblTitulo->Text = L"Sistema Hospital del Sur Enrique Garcés";
			// 
			// menuStrip1
			// 
			this->menuStrip1->ImageScalingSize = System::Drawing::Size(20, 20);
			this->menuStrip1->Items->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(6) {
				this->menuSistema, this->menuAdmin,
					this->menuMedico, this->menuEnfermero, this->menuPaciente, this->menuBotica
			});
			this->menuStrip1->Location = System::Drawing::Point(0, 0);
			this->menuStrip1->Name = L"menuStrip1";
			this->menuStrip1->Size = System::Drawing::Size(617, 31);
			this->menuStrip1->TabIndex = 2;
			this->menuStrip1->Text = L"menuStrip1";
			// 
			// menuSistema
			// 
			this->menuSistema->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(2) {
				this->salirToolStripMenuItem,
					this->cerrarSesionToolStripMenuItem
			});
			this->menuSistema->Font = (gcnew System::Drawing::Font(L"Segoe UI", 10.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->menuSistema->Name = L"menuSistema";
			this->menuSistema->Size = System::Drawing::Size(83, 27);
			this->menuSistema->Text = L"Sistema";
			// 
			// salirToolStripMenuItem
			// 
			this->salirToolStripMenuItem->Name = L"salirToolStripMenuItem";
			this->salirToolStripMenuItem->Size = System::Drawing::Size(224, 28);
			this->salirToolStripMenuItem->Text = L"Salir";
			this->salirToolStripMenuItem->Click += gcnew System::EventHandler(this, &FrmMainContenedor::salirToolStripMenuItem_Click);
			// 
			// cerrarSesionToolStripMenuItem
			// 
			this->cerrarSesionToolStripMenuItem->Name = L"cerrarSesionToolStripMenuItem";
			this->cerrarSesionToolStripMenuItem->Size = System::Drawing::Size(224, 28);
			this->cerrarSesionToolStripMenuItem->Text = L"Cerrar Sesion";
			this->cerrarSesionToolStripMenuItem->Click += gcnew System::EventHandler(this, &FrmMainContenedor::cerrarSesionToolStripMenuItem_Click);
			// 
			// menuAdmin
			// 
			this->menuAdmin->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(3) {
				this->registrarUsuarioToolStripMenuItem,
					this->consultarUsuarioToolStripMenuItem, this->bloquearUsuarioToolStripMenuItem
			});
			this->menuAdmin->Font = (gcnew System::Drawing::Font(L"Segoe UI", 10.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->menuAdmin->Name = L"menuAdmin";
			this->menuAdmin->Size = System::Drawing::Size(132, 27);
			this->menuAdmin->Text = L"Administrador";
			// 
			// registrarUsuarioToolStripMenuItem
			// 
			this->registrarUsuarioToolStripMenuItem->Name = L"registrarUsuarioToolStripMenuItem";
			this->registrarUsuarioToolStripMenuItem->Size = System::Drawing::Size(230, 28);
			this->registrarUsuarioToolStripMenuItem->Text = L"Registrar Usuario";
			this->registrarUsuarioToolStripMenuItem->Click += gcnew System::EventHandler(this, &FrmMainContenedor::registrarUsuarioToolStripMenuItem_Click);
			// 
			// consultarUsuarioToolStripMenuItem
			// 
			this->consultarUsuarioToolStripMenuItem->Name = L"consultarUsuarioToolStripMenuItem";
			this->consultarUsuarioToolStripMenuItem->Size = System::Drawing::Size(230, 28);
			this->consultarUsuarioToolStripMenuItem->Text = L"Consultar Usuario";
			this->consultarUsuarioToolStripMenuItem->Click += gcnew System::EventHandler(this, &FrmMainContenedor::consultarUsuarioToolStripMenuItem_Click);
			// 
			// bloquearUsuarioToolStripMenuItem
			// 
			this->bloquearUsuarioToolStripMenuItem->Name = L"bloquearUsuarioToolStripMenuItem";
			this->bloquearUsuarioToolStripMenuItem->Size = System::Drawing::Size(230, 28);
			this->bloquearUsuarioToolStripMenuItem->Text = L"Bloquear Usuario";
			this->bloquearUsuarioToolStripMenuItem->Click += gcnew System::EventHandler(this, &FrmMainContenedor::bloquearUsuarioToolStripMenuItem_Click);
			// 
			// menuMedico
			// 
			this->menuMedico->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(1) { this->verCitasDelDíaToolStripMenuItem });
			this->menuMedico->Font = (gcnew System::Drawing::Font(L"Segoe UI", 10.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->menuMedico->Name = L"menuMedico";
			this->menuMedico->Size = System::Drawing::Size(80, 27);
			this->menuMedico->Text = L"Médico";
			this->menuMedico->Click += gcnew System::EventHandler(this, &FrmMainContenedor::médicoToolStripMenuItem_Click);
			// 
			// verCitasDelDíaToolStripMenuItem
			// 
			this->verCitasDelDíaToolStripMenuItem->Name = L"verCitasDelDíaToolStripMenuItem";
			this->verCitasDelDíaToolStripMenuItem->Size = System::Drawing::Size(224, 28);
			this->verCitasDelDíaToolStripMenuItem->Text = L"Ver Citas del Día";
			// 
			// menuEnfermero
			// 
			this->menuEnfermero->Font = (gcnew System::Drawing::Font(L"Segoe UI", 10.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->menuEnfermero->Name = L"menuEnfermero";
			this->menuEnfermero->Size = System::Drawing::Size(103, 27);
			this->menuEnfermero->Text = L"Enfermero";
			// 
			// menuPaciente
			// 
			this->menuPaciente->Font = (gcnew System::Drawing::Font(L"Segoe UI", 10.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->menuPaciente->Name = L"menuPaciente";
			this->menuPaciente->Size = System::Drawing::Size(88, 27);
			this->menuPaciente->Text = L"Paciente";
			// 
			// menuBotica
			// 
			this->menuBotica->Font = (gcnew System::Drawing::Font(L"Segoe UI", 10.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->menuBotica->Name = L"menuBotica";
			this->menuBotica->Size = System::Drawing::Size(91, 27);
			this->menuBotica->Text = L"Boticario";
			// 
			// FrmMainContenedor
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::Color::Gainsboro;
			this->BackgroundImage = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"$this.BackgroundImage")));
			this->BackgroundImageLayout = System::Windows::Forms::ImageLayout::Stretch;
			this->ClientSize = System::Drawing::Size(617, 398);
			this->Controls->Add(this->lblTitulo);
			this->Controls->Add(this->menuStrip1);
			this->Icon = (cli::safe_cast<System::Drawing::Icon^>(resources->GetObject(L"$this.Icon")));
			this->IsMdiContainer = true;
			this->MainMenuStrip = this->menuStrip1;
			this->Name = L"FrmMainContenedor";
			this->Text = L"FrmMainContenedor";
			this->WindowState = System::Windows::Forms::FormWindowState::Maximized;
			this->FormClosing += gcnew System::Windows::Forms::FormClosingEventHandler(this, &FrmMainContenedor::FrmMainContenedor_FormClosing);
			this->Load += gcnew System::EventHandler(this, &FrmMainContenedor::FrmMainContenedor_Load);
			this->Resize += gcnew System::EventHandler(this, &FrmMainContenedor::FrmMainContenedor_Resize);
			this->menuStrip1->ResumeLayout(false);
			this->menuStrip1->PerformLayout();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: System::Void médicoToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
	}
	
	private: System::Void FrmMainContenedor_Load(System::Object^ sender, System::EventArgs^ e) {

		// 1. APAGADO GENERAL DE SEGURIDAD
		// Ocultamos absolutamente todas las pestañas superiores antes de validar
		this->menuAdmin->Visible = false;
		this->menuMedico->Visible = false;
		this->menuEnfermero->Visible = false;
		this->menuPaciente->Visible = false;
		this->menuBotica->Visible = false;

		// Variables auxiliares para el cálculo geométrico elástico
		int anchoPadre = this->ClientRectangle.Width;
		int altoPadre = this->ClientRectangle.Height;
		int posX = 0;
		int posY = 0;

		// 2. EVALUACIÓN DEL ROL Y CARGA DEL DASHBOARD CORRESPONDIENTE
		// Usamos switch-case para ramificar de forma limpia el flujo del programa
		

		// Nota: Como en C++/CLI evaluar un String^ en un switch nativo puede requerir mapeos, 
		// la forma más segura, robusta y libre de errores de compilación es usar bloques IF-ELSE con cadenas exactas:

		if (this->rolUsuario == "Administrador") {
			this->menuAdmin->Visible = true; // Encendemos su pestaña superior

			FrmMenuAdmin^ dashboardAdmin = gcnew FrmMenuAdmin();
			dashboardAdmin->MdiParent = this;
			dashboardAdmin->ControlBox = false;
			dashboardAdmin->FormBorderStyle = System::Windows::Forms::FormBorderStyle::None;

			// Ajuste elástico al 90% de ancho y 85% de alto
			dashboardAdmin->Width = static_cast<int>(anchoPadre * 0.90);
			dashboardAdmin->Height = static_cast<int>(altoPadre * 0.85);
			dashboardAdmin->StartPosition = System::Windows::Forms::FormStartPosition::Manual;

			posX = (anchoPadre - dashboardAdmin->Width) / 2;
			posY = (altoPadre - dashboardAdmin->Height) / 2;
			dashboardAdmin->Location = System::Drawing::Point(posX, posY);

			this->ventanaHijaActiva = dashboardAdmin; // Guardamos referencia para el Resize
			dashboardAdmin->Show();
		}
		else if (this->rolUsuario == "Médico" || this->rolUsuario == "Doctor") {
			this->menuMedico->Visible = true;

			FrmMenuMedico^ dashboardMedico = gcnew FrmMenuMedico();
			dashboardMedico->MdiParent = this;
			dashboardMedico->ControlBox = false;
			dashboardMedico->FormBorderStyle = System::Windows::Forms::FormBorderStyle::None;

			dashboardMedico->Width = static_cast<int>(anchoPadre * 0.90);
			dashboardMedico->Height = static_cast<int>(altoPadre * 0.85);
			dashboardMedico->StartPosition = System::Windows::Forms::FormStartPosition::Manual;

			posX = (anchoPadre - dashboardMedico->Width) / 2;
			posY = (altoPadre - dashboardMedico->Height) / 2;
			dashboardMedico->Location = System::Drawing::Point(posX, posY);

			this->ventanaHijaActiva = dashboardMedico;
			dashboardMedico->Show();
		}
		else if (this->rolUsuario == "Boticario" || this->rolUsuario == "Farmacia") {
			this->menuBotica->Visible = true;

			FrmMenuBotica^ dashboardBotica = gcnew FrmMenuBotica();
			dashboardBotica->MdiParent = this;
			dashboardBotica->ControlBox = false;
			dashboardBotica->FormBorderStyle = System::Windows::Forms::FormBorderStyle::None;

			dashboardBotica->Width = static_cast<int>(anchoPadre * 0.90); // Corrección automática de variables
			dashboardBotica->Width = static_cast<int>(anchoPadre * 0.90);
			dashboardBotica->Height = static_cast<int>(altoPadre * 0.85);
			dashboardBotica->StartPosition = System::Windows::Forms::FormStartPosition::Manual;

			posX = (anchoPadre - dashboardBotica->Width) / 2;
			posY = (altoPadre - dashboardBotica->Height) / 2;
			dashboardBotica->Location = System::Drawing::Point(posX, posY);

			this->ventanaHijaActiva = dashboardBotica;
			dashboardBotica->Show();
		}
		else if (this->rolUsuario == "Enfermero" || this->rolUsuario == "Enfermera") {
			this->menuEnfermero->Visible = true;

			FrmMenuEnfermero^ dashboardEnfermero = gcnew FrmMenuEnfermero();
			dashboardEnfermero->MdiParent = this;
			dashboardEnfermero->ControlBox = false;
			dashboardEnfermero->FormBorderStyle = System::Windows::Forms::FormBorderStyle::None;

			dashboardEnfermero->Width = static_cast<int>(anchoPadre * 0.90);
			dashboardEnfermero->Height = static_cast<int>(altoPadre * 0.85);
			dashboardEnfermero->StartPosition = System::Windows::Forms::FormStartPosition::Manual;

			posX = (anchoPadre - dashboardEnfermero->Width) / 2;
			posY = (altoPadre - dashboardEnfermero->Height) / 2;
			dashboardEnfermero->Location = System::Drawing::Point(posX, posY);

			this->ventanaHijaActiva = dashboardEnfermero;
			dashboardEnfermero->Show();
		}
		else if (this->rolUsuario == "Paciente") {
			this->menuPaciente->Visible = true;

			FrmMenuPaciente^ dashboardPaciente = gcnew FrmMenuPaciente();
			dashboardPaciente->MdiParent = this;
			dashboardPaciente->ControlBox = false;
			dashboardPaciente->FormBorderStyle = System::Windows::Forms::FormBorderStyle::None;

			dashboardPaciente->Width = static_cast<int>(anchoPadre * 0.90);
			dashboardPaciente->Height = static_cast<int>(altoPadre * 0.85);
			dashboardPaciente->StartPosition = System::Windows::Forms::FormStartPosition::Manual;

			posX = (anchoPadre - dashboardPaciente->Width) / 2;
			posY = (altoPadre - dashboardPaciente->Height) / 2;
			dashboardPaciente->Location = System::Drawing::Point(posX, posY);

			this->ventanaHijaActiva = dashboardPaciente;
			dashboardPaciente->Show();
		}
	}
	private: System::Void registrarUsuarioToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {

		if (this->ventanaHijaActiva != nullptr && !this->ventanaHijaActiva->IsDisposed) {
			if (!this->ventanaHijaActiva->GetType()->Name->Contains("FrmMenuAdmin")) {
				this->ventanaHijaActiva->Close();
			}
		}

		FrmAdminCrear^ ventanaHija = gcnew FrmAdminCrear();
		ventanaHija->MdiParent = this;
		ventanaHija->ControlBox = false;
		ventanaHija->FormBorderStyle = System::Windows::Forms::FormBorderStyle::None;
		ventanaHija->StartPosition = System::Windows::Forms::FormStartPosition::Manual;

		int anchoPadre = this->ClientRectangle.Width;
		int altoPadre = this->ClientRectangle.Height;
		ventanaHija->Width = static_cast<int>(anchoPadre * 0.85);
		ventanaHija->Height = static_cast<int>(altoPadre * 0.80);

		int posX = (anchoPadre - ventanaHija->Width) / 2;
		int posY = (altoPadre - ventanaHija->Height) / 2;
		ventanaHija->Location = System::Drawing::Point(posX, posY);

		this->ventanaHijaActiva = ventanaHija;
		ventanaHija->Show();
	}
	private: System::Void salirToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
		// En lugar de salir abruptamente, invocamos el intento de cierre formal del formulario
		this->Close();
	}
	private: System::Void FrmMainContenedor_Resize(System::Object^ sender, System::EventArgs^ e) {
		if (this->WindowState == FormWindowState::Minimized) return;
		if (this->ventanaHijaActiva != nullptr && !this->ventanaHijaActiva->IsDisposed) {

			int anchoPadre = this->ClientRectangle.Width;
			int altoPadre = this->ClientRectangle.Height;

			this->ventanaHijaActiva->Width = static_cast<int>(anchoPadre * 0.85);
			this->ventanaHijaActiva->Height = static_cast<int>(altoPadre * 0.80);

			int posX = (anchoPadre - this->ventanaHijaActiva->Width) / 2;
			int posY = (altoPadre - this->ventanaHijaActiva->Height) / 2;
			this->ventanaHijaActiva->Location = System::Drawing::Point(posX, posY);
		}
	}
	private: System::Void consultarUsuarioToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
		if (this->ventanaHijaActiva != nullptr && !this->ventanaHijaActiva->IsDisposed) {
			if (!this->ventanaHijaActiva->GetType()->Name->Contains("FrmMenuAdmin")) {
				this->ventanaHijaActiva->Close();
			}
		}

		FrmAdminConsultar^ ventanaHija = gcnew FrmAdminConsultar();
		ventanaHija->MdiParent = this;
		ventanaHija->ControlBox = false;
		ventanaHija->FormBorderStyle = System::Windows::Forms::FormBorderStyle::None;
		ventanaHija->StartPosition = System::Windows::Forms::FormStartPosition::Manual;

		int anchoPadre = this->ClientRectangle.Width;
		int altoPadre = this->ClientRectangle.Height;
		ventanaHija->Width = static_cast<int>(anchoPadre * 0.85);
		ventanaHija->Height = static_cast<int>(altoPadre * 0.80);

		int posX = (anchoPadre - ventanaHija->Width) / 2;
		int posY = (altoPadre - ventanaHija->Height) / 2;
		ventanaHija->Location = System::Drawing::Point(posX, posY);

		this->ventanaHijaActiva = ventanaHija;
		ventanaHija->Show();
	}
	private: System::Void bloquearUsuarioToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
		if (this->ventanaHijaActiva != nullptr && !this->ventanaHijaActiva->IsDisposed) {
			if (!this->ventanaHijaActiva->GetType()->Name->Contains("FrmMenuAdmin")) {
				this->ventanaHijaActiva->Close();
			}
		}

		FrmAdminBloquear^ ventanaHija = gcnew FrmAdminBloquear();
		ventanaHija->MdiParent = this;
		ventanaHija->ControlBox = false;
		ventanaHija->FormBorderStyle = System::Windows::Forms::FormBorderStyle::None;
		ventanaHija->StartPosition = System::Windows::Forms::FormStartPosition::Manual;

		int anchoPadre = this->ClientRectangle.Width;
		int altoPadre = this->ClientRectangle.Height;
		ventanaHija->Width = static_cast<int>(anchoPadre * 0.85);
		ventanaHija->Height = static_cast<int>(altoPadre * 0.80);

		int posX = (anchoPadre - ventanaHija->Width) / 2;
		int posY = (altoPadre - ventanaHija->Height) / 2;
		ventanaHija->Location = System::Drawing::Point(posX, posY);

		this->ventanaHijaActiva = ventanaHija;
		ventanaHija->Show();
	}
	private: System::Void FrmMainContenedor_FormClosing(System::Object^ sender, System::Windows::Forms::FormClosingEventArgs^ e) {
		// Preguntamos de forma institucional antes de destruir el proceso
		System::Windows::Forms::DialogResult resultado = MessageBox::Show(
			L"¿Está seguro de que desea salir del Sistema Hospitalario?\nAsegúrese de haber guardado todos sus cambios.",
			L"Confirmación de Salida",
			MessageBoxButtons::YesNo,
			MessageBoxIcon::Warning);

		if (resultado == System::Windows::Forms::DialogResult::No) {
			// Como ahora 'e' es del tipo correcto, cancelamos el cierre de forma directa y limpia
			e->Cancel = true;
		}
		// Si elige "Sí", permitimos que el formulario continúe su destrucción natural
	}
	private: System::Void FrmMainContenedor_FormClosed(System::Object^ sender, System::Windows::Forms::FormClosedEventArgs^ e) {
	}
	private: System::Void cerrarSesionToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e);
};
}