#pragma once
#include "Usuario.h"
#include "AdminController.h"

namespace HOSPITALENRIQUEGARCES {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Resumen de FrmAdminCrear
	/// </summary>
	public ref class FrmAdminCrear : public System::Windows::Forms::Form
	{
	public:
		FrmAdminCrear(void)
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
		~FrmAdminCrear()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Label^ lblTitulo;
	private: System::Windows::Forms::Button^ btnCerrar;
	private: System::Windows::Forms::TableLayoutPanel^ tableLayoutPanel1;
	private: System::Windows::Forms::TextBox^ txtNombre;

	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::TextBox^ txtCedula;

	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::Label^ label4;
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::TextBox^ txtContrasena;

	private: System::Windows::Forms::ComboBox^ cmbRol;
	private: System::Windows::Forms::Button^ btnGuardar;
	private: System::Windows::Forms::Label^ label5;
	private: System::Windows::Forms::TextBox^ txtApellido;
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
			this->btnCerrar = (gcnew System::Windows::Forms::Button());
			this->tableLayoutPanel1 = (gcnew System::Windows::Forms::TableLayoutPanel());
			this->txtApellido = (gcnew System::Windows::Forms::TextBox());
			this->txtNombre = (gcnew System::Windows::Forms::TextBox());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->txtCedula = (gcnew System::Windows::Forms::TextBox());
			this->label4 = (gcnew System::Windows::Forms::Label());
			this->btnGuardar = (gcnew System::Windows::Forms::Button());
			this->label5 = (gcnew System::Windows::Forms::Label());
			this->txtContrasena = (gcnew System::Windows::Forms::TextBox());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->cmbRol = (gcnew System::Windows::Forms::ComboBox());
			this->tableLayoutPanel1->SuspendLayout();
			this->SuspendLayout();
			// 
			// lblTitulo
			// 
			this->lblTitulo->AutoSize = true;
			this->lblTitulo->Font = (gcnew System::Drawing::Font(L"Segoe UI", 16.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->lblTitulo->ForeColor = System::Drawing::Color::Gray;
			this->lblTitulo->Location = System::Drawing::Point(12, 9);
			this->lblTitulo->Name = L"lblTitulo";
			this->lblTitulo->Size = System::Drawing::Size(462, 38);
			this->lblTitulo->TabIndex = 0;
			this->lblTitulo->Text = L"REGISTRO DE NUEVOS USUARIOS";
			// 
			// btnCerrar
			// 
			this->btnCerrar->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Bottom | System::Windows::Forms::AnchorStyles::Right));
			this->btnCerrar->BackColor = System::Drawing::Color::Gray;
			this->btnCerrar->Font = (gcnew System::Drawing::Font(L"Segoe UI", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnCerrar->ForeColor = System::Drawing::Color::White;
			this->btnCerrar->Location = System::Drawing::Point(515, 277);
			this->btnCerrar->Name = L"btnCerrar";
			this->btnCerrar->Size = System::Drawing::Size(125, 50);
			this->btnCerrar->TabIndex = 1;
			this->btnCerrar->Text = L"Cerrar";
			this->btnCerrar->UseVisualStyleBackColor = false;
			this->btnCerrar->Click += gcnew System::EventHandler(this, &FrmAdminCrear::btnCerrar_Click);
			// 
			// tableLayoutPanel1
			// 
			this->tableLayoutPanel1->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Bottom)
				| System::Windows::Forms::AnchorStyles::Left)
				| System::Windows::Forms::AnchorStyles::Right));
			this->tableLayoutPanel1->BackColor = System::Drawing::Color::Gainsboro;
			this->tableLayoutPanel1->ColumnCount = 2;
			this->tableLayoutPanel1->ColumnStyles->Add((gcnew System::Windows::Forms::ColumnStyle(System::Windows::Forms::SizeType::Percent,
				35)));
			this->tableLayoutPanel1->ColumnStyles->Add((gcnew System::Windows::Forms::ColumnStyle(System::Windows::Forms::SizeType::Percent,
				65)));
			this->tableLayoutPanel1->Controls->Add(this->txtApellido, 1, 2);
			this->tableLayoutPanel1->Controls->Add(this->txtNombre, 1, 1);
			this->tableLayoutPanel1->Controls->Add(this->label1, 0, 0);
			this->tableLayoutPanel1->Controls->Add(this->txtCedula, 1, 0);
			this->tableLayoutPanel1->Controls->Add(this->label4, 0, 1);
			this->tableLayoutPanel1->Controls->Add(this->btnGuardar, 0, 5);
			this->tableLayoutPanel1->Controls->Add(this->btnCerrar, 1, 5);
			this->tableLayoutPanel1->Controls->Add(this->label5, 0, 2);
			this->tableLayoutPanel1->Controls->Add(this->txtContrasena, 1, 4);
			this->tableLayoutPanel1->Controls->Add(this->label3, 0, 3);
			this->tableLayoutPanel1->Controls->Add(this->label2, 0, 4);
			this->tableLayoutPanel1->Controls->Add(this->cmbRol, 1, 3);
			this->tableLayoutPanel1->Location = System::Drawing::Point(41, 138);
			this->tableLayoutPanel1->Name = L"tableLayoutPanel1";
			this->tableLayoutPanel1->RowCount = 6;
			this->tableLayoutPanel1->RowStyles->Add((gcnew System::Windows::Forms::RowStyle(System::Windows::Forms::SizeType::Percent, 20)));
			this->tableLayoutPanel1->RowStyles->Add((gcnew System::Windows::Forms::RowStyle(System::Windows::Forms::SizeType::Percent, 20)));
			this->tableLayoutPanel1->RowStyles->Add((gcnew System::Windows::Forms::RowStyle(System::Windows::Forms::SizeType::Percent, 20)));
			this->tableLayoutPanel1->RowStyles->Add((gcnew System::Windows::Forms::RowStyle(System::Windows::Forms::SizeType::Percent, 20)));
			this->tableLayoutPanel1->RowStyles->Add((gcnew System::Windows::Forms::RowStyle(System::Windows::Forms::SizeType::Percent, 20)));
			this->tableLayoutPanel1->RowStyles->Add((gcnew System::Windows::Forms::RowStyle()));
			this->tableLayoutPanel1->Size = System::Drawing::Size(643, 330);
			this->tableLayoutPanel1->TabIndex = 2;
			// 
			// txtApellido
			// 
			this->txtApellido->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->txtApellido->Location = System::Drawing::Point(228, 111);
			this->txtApellido->Name = L"txtApellido";
			this->txtApellido->Size = System::Drawing::Size(358, 34);
			this->txtApellido->TabIndex = 11;
			// 
			// txtNombre
			// 
			this->txtNombre->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->txtNombre->Location = System::Drawing::Point(228, 57);
			this->txtNombre->Name = L"txtNombre";
			this->txtNombre->Size = System::Drawing::Size(358, 34);
			this->txtNombre->TabIndex = 6;
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label1->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(64)), static_cast<System::Int32>(static_cast<System::Byte>(64)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->label1->Location = System::Drawing::Point(3, 0);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(192, 28);
			this->label1->TabIndex = 0;
			this->label1->Text = L"Cédula de Identidad:";
			// 
			// txtCedula
			// 
			this->txtCedula->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->txtCedula->Location = System::Drawing::Point(228, 3);
			this->txtCedula->Name = L"txtCedula";
			this->txtCedula->Size = System::Drawing::Size(358, 34);
			this->txtCedula->TabIndex = 1;
			// 
			// label4
			// 
			this->label4->AutoSize = true;
			this->label4->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label4->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(64)), static_cast<System::Int32>(static_cast<System::Byte>(64)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->label4->Location = System::Drawing::Point(3, 54);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(97, 28);
			this->label4->TabIndex = 4;
			this->label4->Text = L"Nombres:";
			// 
			// btnGuardar
			// 
			this->btnGuardar->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Bottom | System::Windows::Forms::AnchorStyles::Right));
			this->btnGuardar->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(34)), static_cast<System::Int32>(static_cast<System::Byte>(46)),
				static_cast<System::Int32>(static_cast<System::Byte>(96)));
			this->btnGuardar->Font = (gcnew System::Drawing::Font(L"Segoe UI Semibold", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnGuardar->ForeColor = System::Drawing::Color::White;
			this->btnGuardar->Location = System::Drawing::Point(97, 277);
			this->btnGuardar->Name = L"btnGuardar";
			this->btnGuardar->Size = System::Drawing::Size(125, 50);
			this->btnGuardar->TabIndex = 9;
			this->btnGuardar->Text = L"Registrar";
			this->btnGuardar->UseVisualStyleBackColor = false;
			this->btnGuardar->Click += gcnew System::EventHandler(this, &FrmAdminCrear::btnGuardar_Click);
			// 
			// label5
			// 
			this->label5->AutoSize = true;
			this->label5->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label5->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(64)), static_cast<System::Int32>(static_cast<System::Byte>(64)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->label5->Location = System::Drawing::Point(3, 108);
			this->label5->Name = L"label5";
			this->label5->Size = System::Drawing::Size(98, 28);
			this->label5->TabIndex = 10;
			this->label5->Text = L"Apellidos:";
			this->label5->Click += gcnew System::EventHandler(this, &FrmAdminCrear::label5_Click);
			// 
			// txtContrasena
			// 
			this->txtContrasena->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->txtContrasena->Location = System::Drawing::Point(228, 219);
			this->txtContrasena->Name = L"txtContrasena";
			this->txtContrasena->PasswordChar = '*';
			this->txtContrasena->Size = System::Drawing::Size(358, 34);
			this->txtContrasena->TabIndex = 7;
			this->txtContrasena->UseSystemPasswordChar = true;
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label3->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(64)), static_cast<System::Int32>(static_cast<System::Byte>(64)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->label3->Location = System::Drawing::Point(3, 162);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(156, 28);
			this->label3->TabIndex = 3;
			this->label3->Text = L"Rol Hospitalario:";
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label2->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(64)), static_cast<System::Int32>(static_cast<System::Byte>(64)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->label2->Location = System::Drawing::Point(3, 216);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(207, 28);
			this->label2->TabIndex = 5;
			this->label2->Text = L"Contraseña de Acceso:";
			// 
			// cmbRol
			// 
			this->cmbRol->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->cmbRol->FormattingEnabled = true;
			this->cmbRol->Items->AddRange(gcnew cli::array< System::Object^  >(4) { L"Administrador", L"Médico", L"Enfermero", L"Paciente" });
			this->cmbRol->Location = System::Drawing::Point(228, 165);
			this->cmbRol->Name = L"cmbRol";
			this->cmbRol->Size = System::Drawing::Size(358, 36);
			this->cmbRol->TabIndex = 8;
			this->cmbRol->SelectedIndexChanged += gcnew System::EventHandler(this, &FrmAdminCrear::cmbRol_SelectedIndexChanged);
			// 
			// FrmAdminCrear
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(716, 518);
			this->ControlBox = false;
			this->Controls->Add(this->tableLayoutPanel1);
			this->Controls->Add(this->lblTitulo);
			this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::None;
			this->MaximizeBox = false;
			this->Name = L"FrmAdminCrear";
			this->Text = L"FrmAdminCrear";
			this->Load += gcnew System::EventHandler(this, &FrmAdminCrear::FrmAdminCrear_Load);
			this->tableLayoutPanel1->ResumeLayout(false);
			this->tableLayoutPanel1->PerformLayout();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: System::Void btnCerrar_Click(System::Object^ sender, System::EventArgs^ e) {
		this->Close();
	}
	private: System::Void FrmAdminCrear_Load(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void cmbRol_SelectedIndexChanged(System::Object^ sender, System::EventArgs^ e) {
	}
private: System::Void btnGuardar_Click(System::Object^ sender, System::EventArgs^ e) {
	// 1. Validaciones básicas en la vista
	if (String::IsNullOrWhiteSpace(txtCedula->Text) ||
		String::IsNullOrWhiteSpace(txtNombre->Text) ||
		String::IsNullOrWhiteSpace(txtApellido->Text) ||
		String::IsNullOrWhiteSpace(txtContrasena->Text) ||
		cmbRol->SelectedIndex == -1) {

		MessageBox::Show("Por favor, complete todos los campos del formulario.", "Campos Incompletos",
			MessageBoxButtons::OK, MessageBoxIcon::Warning);
		return;
	}

	// 2. Extracción de datos y empaquetamiento en el modelo
	String^ cedula = txtCedula->Text;
	String^ nombre = txtNombre->Text;
	String^ apellido = txtApellido->Text;
	String^ contrasena = txtContrasena->Text;
	String^ rol = cmbRol->SelectedItem->ToString();
	String^ estado = "Activo";

	Usuario^ nuevo = gcnew Usuario(cedula, nombre, apellido, contrasena, rol, estado);

	// 3. Envío al archivo de texto usando tu controlador nativo de Administrador
	if (AdminController::RegistrarUsuario(nuevo)) {
		MessageBox::Show("El usuario ha sido almacenado correctamente en el sistema.", "Registro Exitoso",
			MessageBoxButtons::OK, MessageBoxIcon::Information);

		// Limpieza de campos
		txtCedula->Clear();
		txtNombre->Clear();
		txtApellido->Clear();
		txtContrasena->Clear();
		cmbRol->SelectedIndex = -1;
	}
	else {
		MessageBox::Show("Error físico de escritura al acceder al almacenamiento de datos.", "Error de Persistencia",
			MessageBoxButtons::OK, MessageBoxIcon::Error);
	}
}
private: System::Void label5_Click(System::Object^ sender, System::EventArgs^ e) {
}
};
}
