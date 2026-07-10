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
	/// Resumen de FrmEnfermeroFichas
	/// </summary>
	public ref class FrmEnfermeroFichas : public System::Windows::Forms::Form
	{
	public:
		FrmEnfermeroFichas(void)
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
		~FrmEnfermeroFichas()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Label^ lblTitulo;
	private: System::Windows::Forms::DataGridView^ dgvPacientesEspera;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ Column1;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ Column2;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ Column3;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ Column4;
	private: System::Windows::Forms::Button^ btnActualizar;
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
			this->dgvPacientesEspera = (gcnew System::Windows::Forms::DataGridView());
			this->Column1 = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->Column2 = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->Column3 = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->Column4 = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->btnActualizar = (gcnew System::Windows::Forms::Button());
			this->btnRegresar = (gcnew System::Windows::Forms::Button());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvPacientesEspera))->BeginInit();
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
			this->lblTitulo->Size = System::Drawing::Size(624, 38);
			this->lblTitulo->TabIndex = 2;
			this->lblTitulo->Text = L"MONITOR DE PACIENTES EN SALA DE ESPERA";
			// 
			// dgvPacientesEspera
			// 
			this->dgvPacientesEspera->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Bottom)
				| System::Windows::Forms::AnchorStyles::Left)
				| System::Windows::Forms::AnchorStyles::Right));
			this->dgvPacientesEspera->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->dgvPacientesEspera->Columns->AddRange(gcnew cli::array< System::Windows::Forms::DataGridViewColumn^  >(4) {
				this->Column1,
					this->Column2, this->Column3, this->Column4
			});
			this->dgvPacientesEspera->Location = System::Drawing::Point(19, 64);
			this->dgvPacientesEspera->Name = L"dgvPacientesEspera";
			this->dgvPacientesEspera->RowHeadersWidth = 51;
			this->dgvPacientesEspera->RowTemplate->Height = 24;
			this->dgvPacientesEspera->Size = System::Drawing::Size(976, 150);
			this->dgvPacientesEspera->TabIndex = 3;
			// 
			// Column1
			// 
			this->Column1->HeaderText = L"Turno";
			this->Column1->MinimumWidth = 6;
			this->Column1->Name = L"Column1";
			this->Column1->Width = 125;
			// 
			// Column2
			// 
			this->Column2->HeaderText = L"Nombre Completo";
			this->Column2->MinimumWidth = 6;
			this->Column2->Name = L"Column2";
			this->Column2->Width = 125;
			// 
			// Column3
			// 
			this->Column3->HeaderText = L"Tiempo de Espera";
			this->Column3->MinimumWidth = 6;
			this->Column3->Name = L"Column3";
			this->Column3->Width = 125;
			// 
			// Column4
			// 
			this->Column4->HeaderText = L"Síntoma Inicial";
			this->Column4->MinimumWidth = 6;
			this->Column4->Name = L"Column4";
			this->Column4->Width = 125;
			// 
			// btnActualizar
			// 
			this->btnActualizar->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Bottom | System::Windows::Forms::AnchorStyles::Right));
			this->btnActualizar->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(34)), static_cast<System::Int32>(static_cast<System::Byte>(46)),
				static_cast<System::Int32>(static_cast<System::Byte>(96)));
			this->btnActualizar->Font = (gcnew System::Drawing::Font(L"Segoe UI", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnActualizar->ForeColor = System::Drawing::Color::White;
			this->btnActualizar->Location = System::Drawing::Point(19, 296);
			this->btnActualizar->Name = L"btnActualizar";
			this->btnActualizar->Size = System::Drawing::Size(200, 50);
			this->btnActualizar->TabIndex = 12;
			this->btnActualizar->Text = L"Actualizar Lista";
			this->btnActualizar->UseVisualStyleBackColor = false;
			this->btnActualizar->Click += gcnew System::EventHandler(this, &FrmEnfermeroFichas::btnActualizar_Click);
			// 
			// btnRegresar
			// 
			this->btnRegresar->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Bottom | System::Windows::Forms::AnchorStyles::Right));
			this->btnRegresar->BackColor = System::Drawing::Color::Gray;
			this->btnRegresar->Font = (gcnew System::Drawing::Font(L"Segoe UI", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnRegresar->ForeColor = System::Drawing::Color::White;
			this->btnRegresar->Location = System::Drawing::Point(670, 296);
			this->btnRegresar->Name = L"btnRegresar";
			this->btnRegresar->Size = System::Drawing::Size(325, 50);
			this->btnRegresar->TabIndex = 17;
			this->btnRegresar->Text = L"Regresar al Menú";
			this->btnRegresar->UseVisualStyleBackColor = false;
			this->btnRegresar->Click += gcnew System::EventHandler(this, &FrmEnfermeroFichas::btnRegresar_Click);
			// 
			// FrmEnfermeroFichas
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(1007, 534);
			this->ControlBox = false;
			this->Controls->Add(this->btnRegresar);
			this->Controls->Add(this->btnActualizar);
			this->Controls->Add(this->dgvPacientesEspera);
			this->Controls->Add(this->lblTitulo);
			this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::None;
			this->Name = L"FrmEnfermeroFichas";
			this->Text = L"FrmEnfermeroFichas";
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvPacientesEspera))->EndInit();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: System::Void btnRegresar_Click(System::Object^ sender, System::EventArgs^ e) {
		this->Close();
	}
	private: System::Void FrmEnfermeroFichas_Load(System::Object^ sender, System::EventArgs^ e) {
		CargarListaEspera();
	}

	private: System::Void btnActualizar_Click(System::Object^ sender, System::EventArgs^ e) {
		CargarListaEspera();
	}

	private: void CargarListaEspera() {
		// Reemplaza 'dgvMonitor' por el nombre de tu DataGridView si es diferente
		dgvPacientesEspera->Rows->Clear();
		String^ archivoCitas = "citas.txt";

		if (!System::IO::File::Exists(archivoCitas)) return;

		try {
			System::IO::StreamReader^ lector = gcnew System::IO::StreamReader(archivoCitas);
			String^ linea;
			int turno = 1;

			while ((linea = lector->ReadLine()) != nullptr) {
				if (String::IsNullOrWhiteSpace(linea)) continue;

				// Formato: Cedula;Nombre;Apellido;Fecha;Hora;Sintoma;Estado
				array<String^>^ partes = linea->Split(';');
				if (partes->Length >= 7) {
					String^ paciente = partes[1] + " " + partes[2];
					String^ motivo = partes[5];
					String^ estado = partes[6]->Trim()->ToUpper();

					// Filtrado elástico: solo mostramos pacientes pendientes por atención médica
					if (estado == "PENDIENTE" || estado == "TRIAJADO") {
						// Columnas: Turno, Nombre, Tiempo Estimado, Síntoma/Motivo
						dgvPacientesEspera->Rows->Add("T-" + turno.ToString(), paciente, "10-15 min", motivo);
						turno++;
					}
				}
			}
			lector->Close();
		}
		catch (Exception^ ex) {
			MessageBox::Show("Error al cargar la lista de espera: " + ex->Message, "Error de Archivo", MessageBoxButtons::OK, MessageBoxIcon::Error);
		}
	}


};
}
