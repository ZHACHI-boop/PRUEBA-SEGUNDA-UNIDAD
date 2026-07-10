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
	/// Resumen de FrmAdminBloquear
	/// </summary>
	public ref class FrmAdminBloquear : public System::Windows::Forms::Form
	{
	public:
		FrmAdminBloquear(void)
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
		~FrmAdminBloquear()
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
	private: System::Windows::Forms::TextBox^ txtCedulaBuscar;

	private: System::Windows::Forms::Button^ btnVerificar;

	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::Button^ btnBloquear;
	private: System::Windows::Forms::ComboBox^ cmbEstado;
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
			this->dgvUsuarios = (gcnew System::Windows::Forms::DataGridView());
			this->colCedula = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->colNombre = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->colApellido = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->colRol = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->colEstado = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->cmbEstado = (gcnew System::Windows::Forms::ComboBox());
			this->btnBloquear = (gcnew System::Windows::Forms::Button());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->btnVerificar = (gcnew System::Windows::Forms::Button());
			this->txtCedulaBuscar = (gcnew System::Windows::Forms::TextBox());
			this->lblBuscar = (gcnew System::Windows::Forms::Label());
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
			this->lblTitulo->Size = System::Drawing::Size(657, 38);
			this->lblTitulo->TabIndex = 0;
			this->lblTitulo->Text = L"CONTROL DE ACCESOS Y BLOQUEO DE CUENTAS";
			// 
			// btnCerrar
			// 
			this->btnCerrar->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Bottom | System::Windows::Forms::AnchorStyles::Right));
			this->btnCerrar->BackColor = System::Drawing::Color::Gray;
			this->btnCerrar->Font = (gcnew System::Drawing::Font(L"Segoe UI", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnCerrar->ForeColor = System::Drawing::Color::White;
			this->btnCerrar->Location = System::Drawing::Point(923, 462);
			this->btnCerrar->Name = L"btnCerrar";
			this->btnCerrar->Size = System::Drawing::Size(125, 50);
			this->btnCerrar->TabIndex = 1;
			this->btnCerrar->Text = L"Cerrar";
			this->btnCerrar->UseVisualStyleBackColor = false;
			this->btnCerrar->Click += gcnew System::EventHandler(this, &FrmAdminBloquear::button1_Click);
			// 
			// panel1
			// 
			this->panel1->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Bottom)
				| System::Windows::Forms::AnchorStyles::Left)
				| System::Windows::Forms::AnchorStyles::Right));
			this->panel1->BackColor = System::Drawing::Color::Gainsboro;
			this->panel1->Controls->Add(this->dgvUsuarios);
			this->panel1->Controls->Add(this->cmbEstado);
			this->panel1->Controls->Add(this->btnBloquear);
			this->panel1->Controls->Add(this->label1);
			this->panel1->Controls->Add(this->btnVerificar);
			this->panel1->Controls->Add(this->txtCedulaBuscar);
			this->panel1->Controls->Add(this->lblBuscar);
			this->panel1->Location = System::Drawing::Point(19, 65);
			this->panel1->Name = L"panel1";
			this->panel1->Size = System::Drawing::Size(1018, 391);
			this->panel1->TabIndex = 2;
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
			this->dgvUsuarios->Location = System::Drawing::Point(23, 141);
			this->dgvUsuarios->Name = L"dgvUsuarios";
			this->dgvUsuarios->RowHeadersWidth = 51;
			this->dgvUsuarios->RowTemplate->Height = 24;
			this->dgvUsuarios->Size = System::Drawing::Size(979, 156);
			this->dgvUsuarios->TabIndex = 9;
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
			// cmbEstado
			// 
			this->cmbEstado->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->cmbEstado->FormattingEnabled = true;
			this->cmbEstado->Items->AddRange(gcnew cli::array< System::Object^  >(2) { L"Activo", L"Bloqueado" });
			this->cmbEstado->Location = System::Drawing::Point(221, 74);
			this->cmbEstado->Name = L"cmbEstado";
			this->cmbEstado->Size = System::Drawing::Size(273, 36);
			this->cmbEstado->TabIndex = 8;
			// 
			// btnBloquear
			// 
			this->btnBloquear->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Bottom | System::Windows::Forms::AnchorStyles::Left));
			this->btnBloquear->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(34)), static_cast<System::Int32>(static_cast<System::Byte>(46)),
				static_cast<System::Int32>(static_cast<System::Byte>(96)));
			this->btnBloquear->Font = (gcnew System::Drawing::Font(L"Segoe UI", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnBloquear->ForeColor = System::Drawing::Color::White;
			this->btnBloquear->Location = System::Drawing::Point(23, 327);
			this->btnBloquear->Name = L"btnBloquear";
			this->btnBloquear->Size = System::Drawing::Size(434, 50);
			this->btnBloquear->TabIndex = 7;
			this->btnBloquear->Text = L"Aplicar Cambios de Seguridad";
			this->btnBloquear->UseVisualStyleBackColor = false;
			this->btnBloquear->Click += gcnew System::EventHandler(this, &FrmAdminBloquear::btnBloquear_Click);
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label1->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(64)), static_cast<System::Int32>(static_cast<System::Byte>(64)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->label1->Location = System::Drawing::Point(18, 74);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(188, 28);
			this->label1->TabIndex = 5;
			this->label1->Text = L"Estado de la Cuenta:";
			// 
			// btnVerificar
			// 
			this->btnVerificar->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Right));
			this->btnVerificar->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(34)), static_cast<System::Int32>(static_cast<System::Byte>(46)),
				static_cast<System::Int32>(static_cast<System::Byte>(96)));
			this->btnVerificar->Font = (gcnew System::Drawing::Font(L"Segoe UI", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnVerificar->ForeColor = System::Drawing::Color::White;
			this->btnVerificar->Location = System::Drawing::Point(772, 7);
			this->btnVerificar->Name = L"btnVerificar";
			this->btnVerificar->Size = System::Drawing::Size(230, 50);
			this->btnVerificar->TabIndex = 4;
			this->btnVerificar->Text = L"Verificar Estado";
			this->btnVerificar->UseVisualStyleBackColor = false;
			this->btnVerificar->Click += gcnew System::EventHandler(this, &FrmAdminBloquear::btnVerificar_Click);
			// 
			// txtCedulaBuscar
			// 
			this->txtCedulaBuscar->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->txtCedulaBuscar->Location = System::Drawing::Point(308, 13);
			this->txtCedulaBuscar->Name = L"txtCedulaBuscar";
			this->txtCedulaBuscar->Size = System::Drawing::Size(446, 34);
			this->txtCedulaBuscar->TabIndex = 2;
			// 
			// lblBuscar
			// 
			this->lblBuscar->AutoSize = true;
			this->lblBuscar->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->lblBuscar->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(64)), static_cast<System::Int32>(static_cast<System::Byte>(64)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->lblBuscar->Location = System::Drawing::Point(18, 16);
			this->lblBuscar->Name = L"lblBuscar";
			this->lblBuscar->Size = System::Drawing::Size(248, 28);
			this->lblBuscar->TabIndex = 1;
			this->lblBuscar->Text = L"Ingrese Cédula del Usuario:";
			// 
			// FrmAdminBloquear
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(1060, 524);
			this->ControlBox = false;
			this->Controls->Add(this->panel1);
			this->Controls->Add(this->btnCerrar);
			this->Controls->Add(this->lblTitulo);
			this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::None;
			this->Name = L"FrmAdminBloquear";
			this->Text = L"FrmAdminBloquear";
			this->panel1->ResumeLayout(false);
			this->panel1->PerformLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvUsuarios))->EndInit();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) {
		this->Close();
	}
	private: System::Void btnVerificar_Click(System::Object^ sender, System::EventArgs^ e) {
		if (String::IsNullOrWhiteSpace(txtCedulaBuscar->Text)) {
			MessageBox::Show("Por favor, ingrese una cédula para verificar.", "Campo Vacío",
				MessageBoxButtons::OK, MessageBoxIcon::Warning);
			return;
		}

		String^ cedula = txtCedulaBuscar->Text;
		List<Usuario^>^ lista = AdminController::ObtenerTodosLosUsuarios();
		Usuario^ usuarioEncontrado = nullptr;

		// Buscamos el usuario en la lista cargada del .txt
		for (int i = 0; i < lista->Count; i++) {
			if (lista[i]->Cedula == cedula) {
				usuarioEncontrado = lista[i];
				break;
			}
		}

		if (usuarioEncontrado != nullptr) {
			// A. Mostramos el estado en el ComboBox de forma automática
			cmbEstado->SelectedItem = usuarioEncontrado->Estado;

			// B. Limpiamos la tabla y cargamos la fila de este usuario específico
			dgvUsuarios->Rows->Clear();
			dgvUsuarios->Rows->Add(usuarioEncontrado->Cedula, usuarioEncontrado->Nombre,
				usuarioEncontrado->Apellido, usuarioEncontrado->Rol,
				usuarioEncontrado->Estado);
		}
		else {
			MessageBox::Show("El número de cédula ingresado no está registrado en el sistema.", "No Encontrado",
				MessageBoxButtons::OK, MessageBoxIcon::Error);

			// Limpiamos los componentes si la búsqueda falla
			cmbEstado->SelectedIndex = -1;
			dgvUsuarios->Rows->Clear();
		}
	}
	private: System::Void btnBloquear_Click(System::Object^ sender, System::EventArgs^ e) {
		if (String::IsNullOrWhiteSpace(txtCedulaBuscar->Text) || cmbEstado->SelectedIndex == -1) {
			MessageBox::Show("Primero debe verificar un usuario y seleccionar un estado válido.", "Operación Inválida",
				MessageBoxButtons::OK, MessageBoxIcon::Warning);
			return;
		}

		String^ cedula = txtCedulaBuscar->Text;
		String^ nuevoEstado = cmbEstado->SelectedItem->ToString();

		// Confirmación institucional
		System::Windows::Forms::DialogResult resultado = MessageBox::Show(
			"¿Confirmar la actualización de seguridad para la C.I. " + cedula + " a estado: " + nuevoEstado + "?",
			"Confirmación de Seguridad", MessageBoxButtons::YesNo, MessageBoxIcon::Question);

		if (resultado == System::Windows::Forms::DialogResult::Yes) {
			// Modificamos el archivo .txt usando tu controlador
			if (AdminController::CambiarEstadoUsuario(cedula, nuevoEstado)) {
				MessageBox::Show("Cambios de seguridad aplicados con éxito en el archivo de datos.", "Éxito",
					MessageBoxButtons::OK, MessageBoxIcon::Information);

				// Actualizamos la tabla visual para que refleje el nuevo estado guardado
				if (dgvUsuarios->Rows->Count > 0) {
					dgvUsuarios->Rows[0]->Cells[4]->Value = nuevoEstado; // Columna 4 es "Estado"
				}
			}
			else {
				MessageBox::Show("Error al intentar procesar los cambios en el almacenamiento.", "Error",
					MessageBoxButtons::OK, MessageBoxIcon::Error);
			}
		}
	}
};
}
