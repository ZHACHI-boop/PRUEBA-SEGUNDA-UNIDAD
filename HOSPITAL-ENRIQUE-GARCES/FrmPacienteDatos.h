#pragma once
#include "LoginController.h"
#include "FrmLogin.h"
namespace HOSPITALENRIQUEGARCES {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Resumen de FrmPacienteDatos
	/// </summary>
	public ref class FrmPacienteDatos : public System::Windows::Forms::Form
	{
	public:
		FrmPacienteDatos(void)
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
		~FrmPacienteDatos()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Label^ lblTitulo;
	private: System::Windows::Forms::Panel^ panel1;
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::Label^ lblBuscar;
	private: System::Windows::Forms::ComboBox^ cmbMedico;

	private: System::Windows::Forms::ComboBox^ cmbEspecialidad;
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::ComboBox^ cmbHorario;
	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::DateTimePicker^ dtpFechaCita;
	private: System::Windows::Forms::Button^ btnConfirmarCita;
	private: System::Windows::Forms::Button^ btnRegresar;
	private: System::Windows::Forms::Label^ label4;
	private: System::Windows::Forms::TextBox^ txtCedulaPaciente;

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
			this->panel1 = (gcnew System::Windows::Forms::Panel());
			this->label4 = (gcnew System::Windows::Forms::Label());
			this->txtCedulaPaciente = (gcnew System::Windows::Forms::TextBox());
			this->btnConfirmarCita = (gcnew System::Windows::Forms::Button());
			this->cmbHorario = (gcnew System::Windows::Forms::ComboBox());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->dtpFechaCita = (gcnew System::Windows::Forms::DateTimePicker());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->cmbMedico = (gcnew System::Windows::Forms::ComboBox());
			this->cmbEspecialidad = (gcnew System::Windows::Forms::ComboBox());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->lblBuscar = (gcnew System::Windows::Forms::Label());
			this->btnRegresar = (gcnew System::Windows::Forms::Button());
			this->panel1->SuspendLayout();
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
			this->lblTitulo->Size = System::Drawing::Size(505, 38);
			this->lblTitulo->TabIndex = 4;
			this->lblTitulo->Text = L"AGENDAMIENTO DE CITAS MÉDICAS";
			this->lblTitulo->Click += gcnew System::EventHandler(this, &FrmPacienteDatos::lblTitulo_Click);
			// 
			// panel1
			// 
			this->panel1->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Bottom)
				| System::Windows::Forms::AnchorStyles::Left)
				| System::Windows::Forms::AnchorStyles::Right));
			this->panel1->Controls->Add(this->label4);
			this->panel1->Controls->Add(this->txtCedulaPaciente);
			this->panel1->Controls->Add(this->btnConfirmarCita);
			this->panel1->Controls->Add(this->cmbHorario);
			this->panel1->Controls->Add(this->label3);
			this->panel1->Controls->Add(this->dtpFechaCita);
			this->panel1->Controls->Add(this->label2);
			this->panel1->Controls->Add(this->cmbMedico);
			this->panel1->Controls->Add(this->cmbEspecialidad);
			this->panel1->Controls->Add(this->label1);
			this->panel1->Controls->Add(this->lblBuscar);
			this->panel1->Location = System::Drawing::Point(19, 60);
			this->panel1->Name = L"panel1";
			this->panel1->Size = System::Drawing::Size(963, 382);
			this->panel1->TabIndex = 5;
			// 
			// label4
			// 
			this->label4->AutoSize = true;
			this->label4->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label4->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(64)), static_cast<System::Int32>(static_cast<System::Byte>(64)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->label4->Location = System::Drawing::Point(23, 34);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(185, 28);
			this->label4->TabIndex = 22;
			this->label4->Text = L"Cedula del Paciente:";
			this->label4->Click += gcnew System::EventHandler(this, &FrmPacienteDatos::label4_Click);
			// 
			// txtCedulaPaciente
			// 
			this->txtCedulaPaciente->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->txtCedulaPaciente->Location = System::Drawing::Point(348, 34);
			this->txtCedulaPaciente->Name = L"txtCedulaPaciente";
			this->txtCedulaPaciente->Size = System::Drawing::Size(446, 34);
			this->txtCedulaPaciente->TabIndex = 21;
			this->txtCedulaPaciente->TextChanged += gcnew System::EventHandler(this, &FrmPacienteDatos::txtCedulaPaciente_TextChanged);
			// 
			// btnConfirmarCita
			// 
			this->btnConfirmarCita->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Bottom | System::Windows::Forms::AnchorStyles::Left));
			this->btnConfirmarCita->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(34)), static_cast<System::Int32>(static_cast<System::Byte>(46)),
				static_cast<System::Int32>(static_cast<System::Byte>(96)));
			this->btnConfirmarCita->Font = (gcnew System::Drawing::Font(L"Segoe UI", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnConfirmarCita->ForeColor = System::Drawing::Color::White;
			this->btnConfirmarCita->Location = System::Drawing::Point(22, 311);
			this->btnConfirmarCita->Name = L"btnConfirmarCita";
			this->btnConfirmarCita->Size = System::Drawing::Size(300, 50);
			this->btnConfirmarCita->TabIndex = 20;
			this->btnConfirmarCita->Text = L"Reservar y Agendar";
			this->btnConfirmarCita->UseVisualStyleBackColor = false;
			this->btnConfirmarCita->Click += gcnew System::EventHandler(this, &FrmPacienteDatos::btnConfirmarCita_Click);
			// 
			// cmbHorario
			// 
			this->cmbHorario->DropDownStyle = System::Windows::Forms::ComboBoxStyle::DropDownList;
			this->cmbHorario->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->cmbHorario->FormattingEnabled = true;
			this->cmbHorario->Items->AddRange(gcnew cli::array< System::Object^  >(4) { L"08:00", L"08:30", L"09:00", L"09:30" });
			this->cmbHorario->Location = System::Drawing::Point(348, 259);
			this->cmbHorario->Name = L"cmbHorario";
			this->cmbHorario->Size = System::Drawing::Size(446, 36);
			this->cmbHorario->TabIndex = 19;
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label3->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(64)), static_cast<System::Int32>(static_cast<System::Byte>(64)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->label3->Location = System::Drawing::Point(23, 259);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(299, 28);
			this->label3->TabIndex = 18;
			this->label3->Text = L"Seleccione el Horario Disponible:";
			// 
			// dtpFechaCita
			// 
			this->dtpFechaCita->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->dtpFechaCita->Location = System::Drawing::Point(348, 204);
			this->dtpFechaCita->Name = L"dtpFechaCita";
			this->dtpFechaCita->Size = System::Drawing::Size(383, 34);
			this->dtpFechaCita->TabIndex = 17;
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label2->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(64)), static_cast<System::Int32>(static_cast<System::Byte>(64)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->label2->Location = System::Drawing::Point(17, 204);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(269, 28);
			this->label2->TabIndex = 16;
			this->label2->Text = L"Seleccione la Fecha de la Cita:";
			// 
			// cmbMedico
			// 
			this->cmbMedico->DropDownStyle = System::Windows::Forms::ComboBoxStyle::DropDownList;
			this->cmbMedico->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->cmbMedico->FormattingEnabled = true;
			this->cmbMedico->Items->AddRange(gcnew cli::array< System::Object^  >(3) { L"Dr. Perez", L"Dr. Juarez", L"Dra. Simbaña" });
			this->cmbMedico->Location = System::Drawing::Point(348, 151);
			this->cmbMedico->Name = L"cmbMedico";
			this->cmbMedico->Size = System::Drawing::Size(446, 36);
			this->cmbMedico->TabIndex = 15;
			// 
			// cmbEspecialidad
			// 
			this->cmbEspecialidad->DropDownStyle = System::Windows::Forms::ComboBoxStyle::DropDownList;
			this->cmbEspecialidad->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->cmbEspecialidad->FormattingEnabled = true;
			this->cmbEspecialidad->Items->AddRange(gcnew cli::array< System::Object^  >(3) { L"Medicina General", L"Pediatría", L"Cardiología" });
			this->cmbEspecialidad->Location = System::Drawing::Point(348, 96);
			this->cmbEspecialidad->Name = L"cmbEspecialidad";
			this->cmbEspecialidad->Size = System::Drawing::Size(446, 36);
			this->cmbEspecialidad->TabIndex = 14;
			this->cmbEspecialidad->SelectedIndexChanged += gcnew System::EventHandler(this, &FrmPacienteDatos::cmbNivelTriaje_SelectedIndexChanged);
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label1->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(64)), static_cast<System::Int32>(static_cast<System::Byte>(64)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->label1->Location = System::Drawing::Point(17, 151);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(303, 28);
			this->label1->TabIndex = 7;
			this->label1->Text = L"Seleccione el Médico Especialista:";
			this->label1->Click += gcnew System::EventHandler(this, &FrmPacienteDatos::label1_Click);
			// 
			// lblBuscar
			// 
			this->lblBuscar->AutoSize = true;
			this->lblBuscar->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->lblBuscar->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(64)), static_cast<System::Int32>(static_cast<System::Byte>(64)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->lblBuscar->Location = System::Drawing::Point(17, 96);
			this->lblBuscar->Name = L"lblBuscar";
			this->lblBuscar->Size = System::Drawing::Size(241, 28);
			this->lblBuscar->TabIndex = 6;
			this->lblBuscar->Text = L"Seleccione la Especialidad:";
			// 
			// btnRegresar
			// 
			this->btnRegresar->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Bottom | System::Windows::Forms::AnchorStyles::Right));
			this->btnRegresar->BackColor = System::Drawing::Color::Gray;
			this->btnRegresar->Font = (gcnew System::Drawing::Font(L"Segoe UI", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnRegresar->ForeColor = System::Drawing::Color::White;
			this->btnRegresar->Location = System::Drawing::Point(672, 497);
			this->btnRegresar->Name = L"btnRegresar";
			this->btnRegresar->Size = System::Drawing::Size(325, 50);
			this->btnRegresar->TabIndex = 14;
			this->btnRegresar->Text = L"Regresar al Menú";
			this->btnRegresar->UseVisualStyleBackColor = false;
			this->btnRegresar->Click += gcnew System::EventHandler(this, &FrmPacienteDatos::btnRegresar_Click);
			// 
			// FrmPacienteDatos
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(1009, 559);
			this->ControlBox = false;
			this->Controls->Add(this->btnRegresar);
			this->Controls->Add(this->panel1);
			this->Controls->Add(this->lblTitulo);
			this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::None;
			this->Name = L"FrmPacienteDatos";
			this->Text = L"FrmPacienteDatos";
			this->panel1->ResumeLayout(false);
			this->panel1->PerformLayout();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: System::Void lblTitulo_Click(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void cmbNivelTriaje_SelectedIndexChanged(System::Object^ sender, System::EventArgs^ e) {
	}
private: System::Void label1_Click(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void btnRegresar_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Close();
}
private: System::Void label4_Click(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void btnConfirmarCita_Click(System::Object ^ sender, System::EventArgs ^ e) {
	// 1. VALIDACIÓN GRÁFICA INICIAL
	if (String::IsNullOrWhiteSpace(txtCedulaPaciente->Text) ||
		cmbEspecialidad->SelectedIndex == -1 ||
		cmbMedico->SelectedIndex == -1 ||
		cmbHorario->SelectedIndex == -1) {

		MessageBox::Show(L"Por favor, complete todos los campos (Cédula, Especialidad, Médico y Horario).",
			L"Campos Incompletos", MessageBoxButtons::OK, MessageBoxIcon::Warning);
		return;
	}

	String^ cedulaIngresada = txtCedulaPaciente->Text->Trim();

	if (cedulaIngresada->Length != 10) {
		MessageBox::Show(L"La cédula ingresada debe tener exactamente 10 dígitos.",
			L"Cédula Inválida", MessageBoxButtons::OK, MessageBoxIcon::Error);
		return;
	}

	// =========================================================================
	// 2. FILTRO DE SEGURIDAD CRÍTICO: VALIDAR EXISTENCIA REAL EN EL SISTEMA
	// =========================================================================
	if (!ValidarPacienteExiste(cedulaIngresada)) {
		MessageBox::Show(L"La cédula ingresada [" + cedulaIngresada + L"] no consta en los registros del hospital.\n\n" +
			L"Por favor, solicite primero al Administrador que realice su registro en el sistema antes de agendar una cita médica.",
			L"Paciente No Registrado", MessageBoxButtons::OK, MessageBoxIcon::Stop);
		return; // BLOQUEO: Impide que se cree basura en citas.txt
	}

	// 3. SI PASÓ EL FILTRO, GUARDAMOS EN SESIÓN ACTUAL PARA LOS OTROS MÓDULOS
	SesionActual::Cedula = cedulaIngresada;
	SesionActual::NombreCompleto = L"Paciente Verificado";

	// 4. CAPTURA DE DATOS RESTANTES
	String^ especialidad = cmbEspecialidad->SelectedItem->ToString();
	String^ medico = cmbMedico->SelectedItem->ToString();
	String^ horaCita = cmbHorario->SelectedItem->ToString();
	String^ fechaCita = dtpFechaCita->Value.ToString("dd/MM/yyyy");
	String^ estadoInicial = "Pendiente";

	// 5. PERSISTENCIA EN EL ARCHIVO DE CITAS
	try {
		System::IO::StreamWriter^ escritor = gcnew System::IO::StreamWriter("citas.txt", true);

		String^ nuevaCita = SesionActual::Cedula + ";" +
			SesionActual::NombreCompleto + ";" +
			especialidad + ";" +
			medico + ";" +
			fechaCita + ";" +
			horaCita + ";" +
			estadoInicial;

		escritor->WriteLine(nuevaCita);
		escritor->Close();

		MessageBox::Show(L"¡Cita agendada con éxito!\nPaciente verificado en la base de datos central.",
			L"Reserva Confirmada", MessageBoxButtons::OK, MessageBoxIcon::Information);

		// Limpieza de controles
		cmbEspecialidad->SelectedIndex = -1;
		cmbMedico->SelectedIndex = -1;
		cmbHorario->SelectedIndex = -1;
	}
	catch (Exception^ ex) {
		MessageBox::Show(L"Error al guardar en el archivo de citas: " + ex->Message,
			L"Error de Persistencia", MessageBoxButtons::OK, MessageBoxIcon::Error);
	}
}
private: System::Void txtCedulaPaciente_TextChanged(System::Object^ sender, System::EventArgs^ e) {
}
	   private:
		   bool ValidarPacienteExiste(String^ cedulaBuscar) {
			   // Asumiendo que tu administrador guarda los usuarios en "usuarios.txt"
			   // Si tu archivo se llama "pacientes.txt", cambia el nombre aquí abajo.
			   String^ archivoUsuarios = "usuarios.txt";

			   if (!System::IO::File::Exists(archivoUsuarios)) {
				   return false; // Si ni siquiera hay archivo, es porque no hay nadie registrado
			   }

			   try {
				   System::IO::StreamReader^ lector = gcnew System::IO::StreamReader(archivoUsuarios);
				   String^ linea;

				   while ((linea = lector->ReadLine()) != nullptr) {
					   if (String::IsNullOrWhiteSpace(linea)) continue;

					   // Estructura típica: Cédula;Nombre;Rol;... o la que manejes con el Admin
					   array<String^>^ partes = linea->Split(';');
					   if (partes->Length > 0) {
						   String^ cedulaRegistrada = partes[0]->Trim();

						   // Si encontramos la cédula exacta en el sistema
						   if (cedulaRegistrada == cedulaBuscar) {
							   lector->Close();
							   return true;
						   }
					   }
				   }
				   lector->Close();
			   }
			   catch (Exception^ ex) {
				   // Si hay un error de lectura, por seguridad retornamos falso
				   return false;
			   }

			   return false; // Terminó de leer y no la encontró
		   }
};
}
