#pragma once
#include "MedicoController.h"

namespace HOSPITALENRIQUEGARCES {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Resumen de FrmMedicoReceta
	/// </summary>
	public ref class FrmMedicoReceta : public System::Windows::Forms::Form
	{
	public:
		FrmMedicoReceta(void)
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
		~FrmMedicoReceta()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Label^ lblTitulo;
	private: System::Windows::Forms::Panel^ panel1;
	private: System::Windows::Forms::Label^ lblPaciente;



	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::TextBox^ txtCedula;


	private: System::Windows::Forms::TextBox^ txtMedicamentos;
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::Button^ btnEmitir;
	private: System::Windows::Forms::Button^ btnRegresar;
	private: System::Windows::Forms::Button^ btnBuscar;
	private: System::Windows::Forms::TextBox^ txtNombrePaciente;
	private: System::Windows::Forms::Label^ label5;
	private: System::Windows::Forms::TextBox^ txtResumenDiagnostico;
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
			this->txtResumenDiagnostico = (gcnew System::Windows::Forms::TextBox());
			this->label5 = (gcnew System::Windows::Forms::Label());
			this->txtNombrePaciente = (gcnew System::Windows::Forms::TextBox());
			this->btnBuscar = (gcnew System::Windows::Forms::Button());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->txtMedicamentos = (gcnew System::Windows::Forms::TextBox());
			this->txtCedula = (gcnew System::Windows::Forms::TextBox());
			this->lblPaciente = (gcnew System::Windows::Forms::Label());
			this->btnEmitir = (gcnew System::Windows::Forms::Button());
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
			this->lblTitulo->Size = System::Drawing::Size(665, 38);
			this->lblTitulo->TabIndex = 3;
			this->lblTitulo->Text = L"PRESCRIPCIÓN Y EMISIÓN DE RECETAS MÉDICAS";
			// 
			// panel1
			// 
			this->panel1->Anchor = static_cast<System::Windows::Forms::AnchorStyles>(((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Left)
				| System::Windows::Forms::AnchorStyles::Right));
			this->panel1->BackColor = System::Drawing::Color::Gainsboro;
			this->panel1->Controls->Add(this->txtResumenDiagnostico);
			this->panel1->Controls->Add(this->label5);
			this->panel1->Controls->Add(this->txtNombrePaciente);
			this->panel1->Controls->Add(this->btnBuscar);
			this->panel1->Controls->Add(this->label2);
			this->panel1->Controls->Add(this->label1);
			this->panel1->Controls->Add(this->txtMedicamentos);
			this->panel1->Controls->Add(this->txtCedula);
			this->panel1->Controls->Add(this->lblPaciente);
			this->panel1->Location = System::Drawing::Point(19, 67);
			this->panel1->Name = L"panel1";
			this->panel1->Size = System::Drawing::Size(906, 409);
			this->panel1->TabIndex = 4;
			// 
			// txtResumenDiagnostico
			// 
			this->txtResumenDiagnostico->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->txtResumenDiagnostico->Location = System::Drawing::Point(271, 125);
			this->txtResumenDiagnostico->Multiline = true;
			this->txtResumenDiagnostico->Name = L"txtResumenDiagnostico";
			this->txtResumenDiagnostico->ReadOnly = true;
			this->txtResumenDiagnostico->Size = System::Drawing::Size(614, 60);
			this->txtResumenDiagnostico->TabIndex = 15;
			// 
			// label5
			// 
			this->label5->AutoSize = true;
			this->label5->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label5->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(64)), static_cast<System::Int32>(static_cast<System::Byte>(64)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->label5->Location = System::Drawing::Point(13, 73);
			this->label5->Name = L"label5";
			this->label5->Size = System::Drawing::Size(198, 28);
			this->label5->TabIndex = 14;
			this->label5->Text = L"Nombre del Paciente:";
			// 
			// txtNombrePaciente
			// 
			this->txtNombrePaciente->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->txtNombrePaciente->Location = System::Drawing::Point(271, 70);
			this->txtNombrePaciente->Name = L"txtNombrePaciente";
			this->txtNombrePaciente->ReadOnly = true;
			this->txtNombrePaciente->Size = System::Drawing::Size(366, 34);
			this->txtNombrePaciente->TabIndex = 13;
			// 
			// btnBuscar
			// 
			this->btnBuscar->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Right));
			this->btnBuscar->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(34)), static_cast<System::Int32>(static_cast<System::Byte>(46)),
				static_cast<System::Int32>(static_cast<System::Byte>(96)));
			this->btnBuscar->Font = (gcnew System::Drawing::Font(L"Segoe UI", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnBuscar->ForeColor = System::Drawing::Color::White;
			this->btnBuscar->Location = System::Drawing::Point(760, 11);
			this->btnBuscar->Name = L"btnBuscar";
			this->btnBuscar->Size = System::Drawing::Size(125, 50);
			this->btnBuscar->TabIndex = 9;
			this->btnBuscar->Text = L"Buscar";
			this->btnBuscar->UseVisualStyleBackColor = false;
			this->btnBuscar->Click += gcnew System::EventHandler(this, &FrmMedicoReceta::btnBuscar_Click);
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label2->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(64)), static_cast<System::Int32>(static_cast<System::Byte>(64)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->label2->Location = System::Drawing::Point(13, 217);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(145, 28);
			this->label2->TabIndex = 9;
			this->label2->Text = L"Medicamentos:";
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label1->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(64)), static_cast<System::Int32>(static_cast<System::Byte>(64)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->label1->Location = System::Drawing::Point(13, 128);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(236, 28);
			this->label1->TabIndex = 7;
			this->label1->Text = L"Resumen del Diagnostico:";
			// 
			// txtMedicamentos
			// 
			this->txtMedicamentos->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Bottom)
				| System::Windows::Forms::AnchorStyles::Left)
				| System::Windows::Forms::AnchorStyles::Right));
			this->txtMedicamentos->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->txtMedicamentos->Location = System::Drawing::Point(271, 214);
			this->txtMedicamentos->Multiline = true;
			this->txtMedicamentos->Name = L"txtMedicamentos";
			this->txtMedicamentos->Size = System::Drawing::Size(614, 100);
			this->txtMedicamentos->TabIndex = 11;
			// 
			// txtCedula
			// 
			this->txtCedula->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->txtCedula->Location = System::Drawing::Point(271, 20);
			this->txtCedula->Name = L"txtCedula";
			this->txtCedula->Size = System::Drawing::Size(366, 34);
			this->txtCedula->TabIndex = 6;
			// 
			// lblPaciente
			// 
			this->lblPaciente->AutoSize = true;
			this->lblPaciente->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->lblPaciente->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(64)), static_cast<System::Int32>(static_cast<System::Byte>(64)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->lblPaciente->Location = System::Drawing::Point(13, 20);
			this->lblPaciente->Name = L"lblPaciente";
			this->lblPaciente->Size = System::Drawing::Size(187, 28);
			this->lblPaciente->TabIndex = 5;
			this->lblPaciente->Text = L"Cedula del paciente:";
			// 
			// btnEmitir
			// 
			this->btnEmitir->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Bottom | System::Windows::Forms::AnchorStyles::Left));
			this->btnEmitir->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(34)), static_cast<System::Int32>(static_cast<System::Byte>(46)),
				static_cast<System::Int32>(static_cast<System::Byte>(96)));
			this->btnEmitir->Font = (gcnew System::Drawing::Font(L"Segoe UI", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnEmitir->ForeColor = System::Drawing::Color::White;
			this->btnEmitir->Location = System::Drawing::Point(19, 482);
			this->btnEmitir->Name = L"btnEmitir";
			this->btnEmitir->Size = System::Drawing::Size(300, 50);
			this->btnEmitir->TabIndex = 12;
			this->btnEmitir->Text = L"Emitir y Firmar";
			this->btnEmitir->UseVisualStyleBackColor = false;
			this->btnEmitir->Click += gcnew System::EventHandler(this, &FrmMedicoReceta::btnEmitir_Click);
			// 
			// btnRegresar
			// 
			this->btnRegresar->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Bottom | System::Windows::Forms::AnchorStyles::Right));
			this->btnRegresar->BackColor = System::Drawing::Color::Gray;
			this->btnRegresar->Font = (gcnew System::Drawing::Font(L"Segoe UI", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnRegresar->ForeColor = System::Drawing::Color::White;
			this->btnRegresar->Location = System::Drawing::Point(600, 482);
			this->btnRegresar->Name = L"btnRegresar";
			this->btnRegresar->Size = System::Drawing::Size(325, 50);
			this->btnRegresar->TabIndex = 13;
			this->btnRegresar->Text = L"Regresar al Menú";
			this->btnRegresar->UseVisualStyleBackColor = false;
			this->btnRegresar->Click += gcnew System::EventHandler(this, &FrmMedicoReceta::btnRegresar_Click);
			// 
			// FrmMedicoReceta
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(937, 544);
			this->ControlBox = false;
			this->Controls->Add(this->btnRegresar);
			this->Controls->Add(this->btnEmitir);
			this->Controls->Add(this->panel1);
			this->Controls->Add(this->lblTitulo);
			this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::None;
			this->Name = L"FrmMedicoReceta";
			this->Text = L"FrmMedicoReceta";
			this->panel1->ResumeLayout(false);
			this->panel1->PerformLayout();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: System::Void btnRegresar_Click(System::Object^ sender, System::EventArgs^ e) {
		this->Close();
	}
	private: System::Void btnBuscar_Click(System::Object^ sender, System::EventArgs^ e) {
		String^ cedulaBuscar = txtCedula->Text;

		if (String::IsNullOrWhiteSpace(cedulaBuscar)) {
			MessageBox::Show(L"Por favor, ingrese el número de cédula del paciente.",
				L"Atención", MessageBoxButtons::OK, MessageBoxIcon::Warning);
			txtCedula->Focus();
			return;
		}

		// Usamos el controlador para buscar los datos del paciente y su historial
		DatosPacienteConsulta^ resultado = MedicoController::BuscarPacientePorCedula(cedulaBuscar);

		if (resultado->Existe) {
			txtNombrePaciente->Text = resultado->NombresApellidos;
			txtResumenDiagnostico->Text = resultado->Antecedentes; // Muestra el último diagnóstico/antecedente guardado
			txtMedicamentos->Focus();

			MessageBox::Show(L"Información del paciente y diagnóstico recuperados correctamente.",
				L"Éxito", MessageBoxButtons::OK, MessageBoxIcon::Information);
		}
		else {
			txtNombrePaciente->Clear();
			txtResumenDiagnostico->Clear();
			MessageBox::Show(L"El paciente no se encuentra registrado o no cuenta con un historial clínico previo.",
				L"No Localizado", MessageBoxButtons::OK, MessageBoxIcon::Error);
		}
	}

	private: System::Void btnEmitir_Click(System::Object^ sender, System::EventArgs^ e) {
		String^ cedula = txtCedula->Text;
		String^ nombre = txtNombrePaciente->Text;
		String^ diagnostico = txtResumenDiagnostico->Text;
		String^ medicamentos = txtMedicamentos->Text;

		// Llamamos al controlador para guardar la receta de forma física
		String^ resultado = MedicoController::EmitirRecetaReal(cedula, nombre, diagnostico, medicamentos);

		if (resultado == "VACIO") {
			MessageBox::Show(L"Por favor, complete la búsqueda del paciente y redacte los medicamentos antes de firmar.",
				L"Campos Incompletos", MessageBoxButtons::OK, MessageBoxIcon::Warning);
		}
		else if (resultado == "OK") {
			MessageBox::Show(L"La receta médica ha sido emitida, firmada digitalmente y enviada a Botica con éxito.",
				L"Receta Emitida", MessageBoxButtons::OK, MessageBoxIcon::Information);

			// Limpiamos los campos del formulario
			txtCedula->Clear();
			txtNombrePaciente->Clear();
			txtResumenDiagnostico->Clear();
			txtMedicamentos->Clear();
		}
	}

};
}
