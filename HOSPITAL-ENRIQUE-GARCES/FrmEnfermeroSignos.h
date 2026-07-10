#pragma once
#include "EnfermeroController.h"

namespace HOSPITALENRIQUEGARCES {
	ref class FrmMenuEnfermero;
	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Resumen de FrmEnfermeroSignos
	/// </summary>
	public ref class FrmEnfermeroSignos : public System::Windows::Forms::Form
	{
	public:
		FrmEnfermeroSignos(void)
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
		~FrmEnfermeroSignos()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Label^ lblTitulo;
	private: System::Windows::Forms::Panel^ panel1;
	private: System::Windows::Forms::Label^ lblBuscar;
	private: System::Windows::Forms::TextBox^ txtCedulaPaciente;

	private: System::Windows::Forms::Label^ label5;
	private: System::Windows::Forms::TextBox^ txtSaturacionOxigeno;

	private: System::Windows::Forms::TextBox^ txtFrecuenciaCardiaca;

	private: System::Windows::Forms::TextBox^ txtTemperatura;
	private: System::Windows::Forms::TextBox^ txtPresionArterial;

	private: System::Windows::Forms::Label^ label4;
	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::ComboBox^ cmbNivelTriaje;
	private: System::Windows::Forms::Button^ btnGuardarTriaje;
	private: System::Windows::Forms::Button^ btnRegresar;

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
			this->btnGuardarTriaje = (gcnew System::Windows::Forms::Button());
			this->cmbNivelTriaje = (gcnew System::Windows::Forms::ComboBox());
			this->label5 = (gcnew System::Windows::Forms::Label());
			this->txtSaturacionOxigeno = (gcnew System::Windows::Forms::TextBox());
			this->txtFrecuenciaCardiaca = (gcnew System::Windows::Forms::TextBox());
			this->txtTemperatura = (gcnew System::Windows::Forms::TextBox());
			this->txtPresionArterial = (gcnew System::Windows::Forms::TextBox());
			this->label4 = (gcnew System::Windows::Forms::Label());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->txtCedulaPaciente = (gcnew System::Windows::Forms::TextBox());
			this->lblBuscar = (gcnew System::Windows::Forms::Label());
			this->btnRegresar = (gcnew System::Windows::Forms::Button());
			this->panel1->SuspendLayout();
			this->SuspendLayout();
			this->lblTitulo->AutoSize = true;
			this->lblTitulo->Font = (gcnew System::Drawing::Font(L"Segoe UI", 16.2, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->lblTitulo->ForeColor = System::Drawing::Color::Gray;
			this->lblTitulo->Location = System::Drawing::Point(12, 9);
			this->lblTitulo->Name = L"lblTitulo";
			this->lblTitulo->Size = System::Drawing::Size(545, 38);
			this->lblTitulo->TabIndex = 2;
			this->lblTitulo->Text = L"REGISTRO DE TRIAJE Y SIGNOS VITALES";
			this->panel1->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Bottom)
				| System::Windows::Forms::AnchorStyles::Left)
				| System::Windows::Forms::AnchorStyles::Right));
			this->panel1->BackColor = System::Drawing::Color::Gainsboro;
			this->panel1->Controls->Add(this->btnGuardarTriaje);
			this->panel1->Controls->Add(this->cmbNivelTriaje);
			this->panel1->Controls->Add(this->label5);
			this->panel1->Controls->Add(this->txtSaturacionOxigeno);
			this->panel1->Controls->Add(this->txtFrecuenciaCardiaca);
			this->panel1->Controls->Add(this->txtTemperatura);
			this->panel1->Controls->Add(this->txtPresionArterial);
			this->panel1->Controls->Add(this->label4);
			this->panel1->Controls->Add(this->label3);
			this->panel1->Controls->Add(this->label2);
			this->panel1->Controls->Add(this->label1);
			this->panel1->Controls->Add(this->txtCedulaPaciente);
			this->panel1->Controls->Add(this->lblBuscar);
			this->panel1->Location = System::Drawing::Point(19, 50);
			this->panel1->Name = L"panel1";
			this->panel1->Size = System::Drawing::Size(984, 430);
			this->panel1->TabIndex = 3;
			this->btnGuardarTriaje->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Bottom | System::Windows::Forms::AnchorStyles::Left));
			this->btnGuardarTriaje->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(34)), static_cast<System::Int32>(static_cast<System::Byte>(46)),
				static_cast<System::Int32>(static_cast<System::Byte>(96)));
			this->btnGuardarTriaje->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnGuardarTriaje->ForeColor = System::Drawing::Color::White;
			this->btnGuardarTriaje->Location = System::Drawing::Point(20, 366);
			this->btnGuardarTriaje->Name = L"btnGuardarTriaje";
			this->btnGuardarTriaje->Size = System::Drawing::Size(320, 50);
			this->btnGuardarTriaje->TabIndex = 14;
			this->btnGuardarTriaje->Text = L"Guardar Datos de Triaje";
			this->btnGuardarTriaje->UseVisualStyleBackColor = false;
			this->btnGuardarTriaje->Click += gcnew System::EventHandler(this, &FrmEnfermeroSignos::btnGuardarTriaje_Click);
			this->cmbNivelTriaje->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->cmbNivelTriaje->FormattingEnabled = true;
			this->cmbNivelTriaje->Items->AddRange(gcnew cli::array< System::Object^  >(4) {
				L"Rojo (Emergencia)", L"Naranja (Urgencia)", L"Amarillo (Prioritario)",
					L"Verde (No Urgente)"
			});
			this->cmbNivelTriaje->Location = System::Drawing::Point(348, 311);
			this->cmbNivelTriaje->Name = L"cmbNivelTriaje";
			this->cmbNivelTriaje->Size = System::Drawing::Size(446, 36);
			this->cmbNivelTriaje->TabIndex = 13;
			this->label5->AutoSize = true;
			this->label5->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label5->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(64)), static_cast<System::Int32>(static_cast<System::Byte>(64)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->label5->Location = System::Drawing::Point(15, 311);
			this->label5->Name = L"label5";
			this->label5->Size = System::Drawing::Size(241, 28);
			this->label5->TabIndex = 12;
			this->label5->Text = L"Gravedad / Nivel de Triaje:";
			this->txtSaturacionOxigeno->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->txtSaturacionOxigeno->Location = System::Drawing::Point(348, 248);
			this->txtSaturacionOxigeno->Name = L"txtSaturacionOxigeno";
			this->txtSaturacionOxigeno->Size = System::Drawing::Size(446, 34);
			this->txtSaturacionOxigeno->TabIndex = 11;
			this->txtFrecuenciaCardiaca->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->txtFrecuenciaCardiaca->Location = System::Drawing::Point(348, 187);
			this->txtFrecuenciaCardiaca->Name = L"txtFrecuenciaCardiaca";
			this->txtFrecuenciaCardiaca->Size = System::Drawing::Size(446, 34);
			this->txtFrecuenciaCardiaca->TabIndex = 10;
			this->txtTemperatura->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->txtTemperatura->Location = System::Drawing::Point(348, 124);
			this->txtTemperatura->Name = L"txtTemperatura";
			this->txtTemperatura->Size = System::Drawing::Size(446, 34);
			this->txtTemperatura->TabIndex = 9;
			this->txtPresionArterial->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->txtPresionArterial->Location = System::Drawing::Point(348, 67);
			this->txtPresionArterial->Name = L"txtPresionArterial";
			this->txtPresionArterial->Size = System::Drawing::Size(446, 34);
			this->txtPresionArterial->TabIndex = 8;
			this->label4->AutoSize = true;
			this->label4->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label4->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(64)), static_cast<System::Int32>(static_cast<System::Byte>(64)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->label4->Location = System::Drawing::Point(15, 248);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(248, 28);
			this->label4->TabIndex = 7;
			this->label4->Text = L"Saturación de Oxígeno (%):";
			this->label3->AutoSize = true;
			this->label3->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label3->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(64)), static_cast<System::Int32>(static_cast<System::Byte>(64)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->label3->Location = System::Drawing::Point(15, 187);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(246, 28);
			this->label3->TabIndex = 6;
			this->label3->Text = L"Frecuencia Cardíaca (Rpm):";
			this->label2->AutoSize = true;
			this->label2->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label2->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(64)), static_cast<System::Int32>(static_cast<System::Byte>(64)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->label2->Location = System::Drawing::Point(15, 124);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(162, 28);
			this->label2->TabIndex = 5;
			this->label2->Text = L"Temperatura (°C):";
			this->label1->AutoSize = true;
			this->label1->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label1->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(64)), static_cast<System::Int32>(static_cast<System::Byte>(64)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->label1->Location = System::Drawing::Point(15, 67);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(226, 28);
			this->label1->TabIndex = 4;
			this->label1->Text = L"Presión Arterial (mmHg):";
			this->txtCedulaPaciente->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->txtCedulaPaciente->Location = System::Drawing::Point(348, 14);
			this->txtCedulaPaciente->Name = L"txtCedulaPaciente";
			this->txtCedulaPaciente->Size = System::Drawing::Size(446, 34);
			this->txtCedulaPaciente->TabIndex = 3;
			this->lblBuscar->AutoSize = true;
			this->lblBuscar->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->lblBuscar->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(64)), static_cast<System::Int32>(static_cast<System::Byte>(64)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->lblBuscar->Location = System::Drawing::Point(15, 14);
			this->lblBuscar->Name = L"lblBuscar";
			this->lblBuscar->Size = System::Drawing::Size(185, 28);
			this->lblBuscar->TabIndex = 1;
			this->lblBuscar->Text = L"Cédula del Paciente:";
			this->btnRegresar->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Bottom | System::Windows::Forms::AnchorStyles::Right));
			this->btnRegresar->BackColor = System::Drawing::Color::Gray;
			this->btnRegresar->Font = (gcnew System::Drawing::Font(L"Segoe UI", 13.8, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnRegresar->ForeColor = System::Drawing::Color::White;
			this->btnRegresar->Location = System::Drawing::Point(678, 500);
			this->btnRegresar->Name = L"btnRegresar";
			this->btnRegresar->Size = System::Drawing::Size(325, 50);
			this->btnRegresar->TabIndex = 15;
			this->btnRegresar->Text = L"Regresar al Menú";
			this->btnRegresar->UseVisualStyleBackColor = false;
			this->btnRegresar->Click += gcnew System::EventHandler(this, &FrmEnfermeroSignos::btnRegresar_Click);
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(1015, 562);
			this->ControlBox = false;
			this->Controls->Add(this->btnRegresar);
			this->Controls->Add(this->panel1);
			this->Controls->Add(this->lblTitulo);
			this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::None;
			this->Name = L"FrmEnfermeroSignos";
			this->Text = L"FrmEnfermeroSignos";
			this->panel1->ResumeLayout(false);
			this->panel1->PerformLayout();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: System::Void btnRegresar_Click(System::Object^ sender, System::EventArgs^ e) {
		this->Close();
	}
	private: System::Void btnGuardarTriaje_Click(System::Object^ sender, System::EventArgs^ e) {
		// Nombres elásticos mapeados a tus cajas de texto
		String^ cedula = txtCedulaPaciente->Text->Trim();
		String^ presion = txtPresionArterial->Text->Trim();
		String^ temp = txtTemperatura->Text->Trim();
		String^ frecuencia = txtFrecuenciaCardiaca->Text->Trim();
		String^ saturacion = txtSaturacionOxigeno->Text->Trim();
		String^ nivelGravedad = cmbNivelTriaje->SelectedItem != nullptr ? cmbNivelTriaje->SelectedItem->ToString() : "Verde (Leve)";

		// Validación de campos obligatorios
		if (String::IsNullOrWhiteSpace(cedula) || String::IsNullOrWhiteSpace(presion) || String::IsNullOrWhiteSpace(temp)) {
			MessageBox::Show(L"Por favor, complete los datos críticos: Cédula, Presión Arterial y Temperatura.",
				L"Campos Vacíos", MessageBoxButtons::OK, MessageBoxIcon::Warning);
			return;
		}

		// Instanciamos el modelo con POO
		Triaje^ nuevoTriaje = gcnew Triaje(cedula, presion, temp, frecuencia, saturacion, nivelGravedad);

		// Persistencia mediante el controlador
		if (EnfermeroController::GuardarTriaje(nuevoTriaje)) {
			MessageBox::Show(L"¡Signos vitales de triaje registrados con éxito!",
				L"Hospital Enrique Garcés", MessageBoxButtons::OK, MessageBoxIcon::Information);

			// Limpieza automática del formulario
			txtCedulaPaciente->Clear();
			txtPresionArterial->Clear();
			txtTemperatura->Clear();
			txtFrecuenciaCardiaca->Clear();
			txtSaturacionOxigeno->Clear();
		}
	}
};
}
