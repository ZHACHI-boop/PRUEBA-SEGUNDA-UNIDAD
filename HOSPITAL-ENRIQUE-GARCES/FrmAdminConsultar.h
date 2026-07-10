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
	/// Resumen de FrmAdminConsultar
	/// </summary>
	public ref class FrmAdminConsultar : public System::Windows::Forms::Form
	{
	public:
		FrmAdminConsultar(void)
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
		~FrmAdminConsultar()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Label^ lblTitulo;
	private: System::Windows::Forms::Button^ btnCerrar;
	private: System::Windows::Forms::Panel^ panel1;
	private: System::Windows::Forms::Label^ lblBuscar;
	private: System::Windows::Forms::Button^ btnBuscar;

	private: System::Windows::Forms::TextBox^ txtBuscar;

	private: System::Windows::Forms::DataGridView^ dgvUsuarios;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ colCedula;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ colNombre;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ colApellido;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ colRol;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ colEstado;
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
			this->panel1 = (gcnew System::Windows::Forms::Panel());
			this->btnBuscar = (gcnew System::Windows::Forms::Button());
			this->txtBuscar = (gcnew System::Windows::Forms::TextBox());
			this->lblBuscar = (gcnew System::Windows::Forms::Label());
			this->dgvUsuarios = (gcnew System::Windows::Forms::DataGridView());
			this->colCedula = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->colNombre = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->colApellido = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->colRol = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->colEstado = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->panel1->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvUsuarios))->BeginInit();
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
			this->lblTitulo->Size = System::Drawing::Size(350, 38);
			this->lblTitulo->TabIndex = 0;
			this->lblTitulo->Text = L"CONSULTA DE USUARIOS";
			// 
			// btnCerrar
			// 
			this->btnCerrar->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Bottom | System::Windows::Forms::AnchorStyles::Right));
			this->btnCerrar->BackColor = System::Drawing::Color::Gray;
			this->btnCerrar->Font = (gcnew System::Drawing::Font(L"Segoe UI", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnCerrar->ForeColor = System::Drawing::Color::White;
			this->btnCerrar->Location = System::Drawing::Point(894, 502);
			this->btnCerrar->Name = L"btnCerrar";
			this->btnCerrar->Size = System::Drawing::Size(125, 50);
			this->btnCerrar->TabIndex = 1;
			this->btnCerrar->Text = L"Cerrar";
			this->btnCerrar->UseVisualStyleBackColor = false;
			this->btnCerrar->Click += gcnew System::EventHandler(this, &FrmAdminConsultar::btnCerrar_Click);
			// 
			// panel1
			// 
			this->panel1->Anchor = static_cast<System::Windows::Forms::AnchorStyles>(((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Left)
				| System::Windows::Forms::AnchorStyles::Right));
			this->panel1->BackColor = System::Drawing::Color::Gainsboro;
			this->panel1->Controls->Add(this->btnBuscar);
			this->panel1->Controls->Add(this->txtBuscar);
			this->panel1->Controls->Add(this->lblBuscar);
			this->panel1->Location = System::Drawing::Point(12, 50);
			this->panel1->Name = L"panel1";
			this->panel1->Size = System::Drawing::Size(1007, 90);
			this->panel1->TabIndex = 2;
			// 
			// btnBuscar
			// 
			this->btnBuscar->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Bottom | System::Windows::Forms::AnchorStyles::Right));
			this->btnBuscar->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(34)), static_cast<System::Int32>(static_cast<System::Byte>(46)),
				static_cast<System::Int32>(static_cast<System::Byte>(96)));
			this->btnBuscar->Font = (gcnew System::Drawing::Font(L"Segoe UI", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnBuscar->ForeColor = System::Drawing::Color::White;
			this->btnBuscar->Location = System::Drawing::Point(864, 10);
			this->btnBuscar->Name = L"btnBuscar";
			this->btnBuscar->Size = System::Drawing::Size(125, 50);
			this->btnBuscar->TabIndex = 3;
			this->btnBuscar->Text = L"Buscar";
			this->btnBuscar->UseVisualStyleBackColor = false;
			// 
			// txtBuscar
			// 
			this->txtBuscar->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->txtBuscar->Location = System::Drawing::Point(296, 15);
			this->txtBuscar->Name = L"txtBuscar";
			this->txtBuscar->Size = System::Drawing::Size(537, 34);
			this->txtBuscar->TabIndex = 1;
			this->txtBuscar->TextChanged += gcnew System::EventHandler(this, &FrmAdminConsultar::txtBuscar_TextChanged);
			// 
			// lblBuscar
			// 
			this->lblBuscar->AutoSize = true;
			this->lblBuscar->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->lblBuscar->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(64)), static_cast<System::Int32>(static_cast<System::Byte>(64)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->lblBuscar->Location = System::Drawing::Point(12, 18);
			this->lblBuscar->Name = L"lblBuscar";
			this->lblBuscar->Size = System::Drawing::Size(265, 28);
			this->lblBuscar->TabIndex = 0;
			this->lblBuscar->Text = L"Buscar por Cédula / Apellido:";
			// 
			// dgvUsuarios
			// 
			this->dgvUsuarios->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Bottom)
				| System::Windows::Forms::AnchorStyles::Left)
				| System::Windows::Forms::AnchorStyles::Right));
			this->dgvUsuarios->AutoSizeColumnsMode = System::Windows::Forms::DataGridViewAutoSizeColumnsMode::Fill;
			this->dgvUsuarios->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->dgvUsuarios->Columns->AddRange(gcnew cli::array< System::Windows::Forms::DataGridViewColumn^  >(5) {
				this->colCedula,
					this->colNombre, this->colApellido, this->colRol, this->colEstado
			});
			this->dgvUsuarios->Location = System::Drawing::Point(12, 213);
			this->dgvUsuarios->Name = L"dgvUsuarios";
			this->dgvUsuarios->RowHeadersWidth = 51;
			this->dgvUsuarios->RowTemplate->Height = 24;
			this->dgvUsuarios->Size = System::Drawing::Size(1007, 269);
			this->dgvUsuarios->TabIndex = 3;
			// 
			// colCedula
			// 
			this->colCedula->HeaderText = L"Cédula";
			this->colCedula->MinimumWidth = 6;
			this->colCedula->Name = L"colCedula";
			// 
			// colNombre
			// 
			this->colNombre->HeaderText = L"Nombre";
			this->colNombre->MinimumWidth = 6;
			this->colNombre->Name = L"colNombre";
			// 
			// colApellido
			// 
			this->colApellido->HeaderText = L"Apellido";
			this->colApellido->MinimumWidth = 6;
			this->colApellido->Name = L"colApellido";
			// 
			// colRol
			// 
			this->colRol->HeaderText = L"Rol Hospitalario";
			this->colRol->MinimumWidth = 6;
			this->colRol->Name = L"colRol";
			// 
			// colEstado
			// 
			this->colEstado->HeaderText = L"Estado";
			this->colEstado->MinimumWidth = 6;
			this->colEstado->Name = L"colEstado";
			// 
			// FrmAdminConsultar
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(1031, 564);
			this->ControlBox = false;
			this->Controls->Add(this->dgvUsuarios);
			this->Controls->Add(this->panel1);
			this->Controls->Add(this->btnCerrar);
			this->Controls->Add(this->lblTitulo);
			this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::None;
			this->Name = L"FrmAdminConsultar";
			this->Text = L"FrmAdminConsultar";
			this->Load += gcnew System::EventHandler(this, &FrmAdminConsultar::FrmAdminConsultar_Load);
			this->panel1->ResumeLayout(false);
			this->panel1->PerformLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvUsuarios))->EndInit();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: System::Void btnCerrar_Click(System::Object^ sender, System::EventArgs^ e) {
		this->Close();
	}
	private: System::Void FrmAdminConsultar_Load(System::Object^ sender, System::EventArgs^ e) {
		try {
			// 1. Jalamos la lista completa de usuarios desde el archivo .txt
			List<Usuario^>^ listaUsuarios = AdminController::ObtenerTodosLosUsuarios();

			// 2. Limpiamos filas previas de la tabla por seguridad
			dgvUsuarios->Rows->Clear();

			// 3. Iteramos la lista y cargamos fila por fila en el DataGridView
			for (int i = 0; i < listaUsuarios->Count; i++) {
				Usuario^ u = listaUsuarios[i];

				// Creamos una fila visual con los atributos del objeto
				dgvUsuarios->Rows->Add(u->Cedula, u->Nombre, u->Apellido, u->Rol, u->Estado);
			}
		}
		catch (Exception^ ex) {
			MessageBox::Show("No se pudo cargar el listado de usuarios.", "Error de Datos",
				MessageBoxButtons::OK, MessageBoxIcon::Error);
		}
	}
private: System::Void txtBuscar_TextChanged(System::Object^ sender, System::EventArgs^ e) {
	String^ criterio = txtBuscar->Text->ToLower();
	List<Usuario^>^ listaCompleta = AdminController::ObtenerTodosLosUsuarios();

	dgvUsuarios->Rows->Clear();

	for (int i = 0; i < listaCompleta->Count; i++) {
		Usuario^ u = listaCompleta[i];

		// Filtramos si la cédula o el apellido contienen lo que el usuario está escribiendo
		if (u->Cedula->Contains(criterio) || u->Apellido->ToLower()->Contains(criterio)) {
			dgvUsuarios->Rows->Add(u->Cedula, u->Nombre, u->Apellido, u->Rol, u->Estado);
		}
	}
}
};
}
