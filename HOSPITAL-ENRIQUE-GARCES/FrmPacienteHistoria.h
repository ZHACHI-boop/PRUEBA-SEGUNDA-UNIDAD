#pragma once
#include "LoginController.h" 

namespace HOSPITALENRIQUEGARCES {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Resumen de FrmPacienteHistoria
	/// </summary>
	public ref class FrmPacienteHistoria : public System::Windows::Forms::Form
	{
	public:
		FrmPacienteHistoria(void)
		{
			InitializeComponent();
		}

	protected:
		/// <summary>
		/// Limpiar los recursos que se estén usando.
		/// </summary>
		~FrmPacienteHistoria()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Label^ lblTitulo;
	private: System::Windows::Forms::DataGridView^ dgvMisConsultas;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ Column1;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ Column2;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ Column3;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ Column4;
	private: System::Windows::Forms::Button^ btnVerRecetaAsociada;
	private: System::Windows::Forms::Button^ btnRegresar;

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
			this->lblTitulo = (gcnew System::Windows::Forms::Label());
			this->dgvMisConsultas = (gcnew System::Windows::Forms::DataGridView());
			this->Column1 = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->Column2 = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->Column3 = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->Column4 = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->btnVerRecetaAsociada = (gcnew System::Windows::Forms::Button());
			this->btnRegresar = (gcnew System::Windows::Forms::Button());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvMisConsultas))->BeginInit();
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
			this->lblTitulo->Size = System::Drawing::Size(574, 38);
			this->lblTitulo->TabIndex = 4;
			this->lblTitulo->Text = L"HISTORIAL DE CONSULTAS Y ATENCIONES";
			// 
			// dgvMisConsultas
			// 
			this->dgvMisConsultas->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Bottom)
				| System::Windows::Forms::AnchorStyles::Left)
				| System::Windows::Forms::AnchorStyles::Right));
			this->dgvMisConsultas->AutoSizeColumnsMode = System::Windows::Forms::DataGridViewAutoSizeColumnsMode::Fill;
			this->dgvMisConsultas->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->dgvMisConsultas->Columns->AddRange(gcnew cli::array< System::Windows::Forms::DataGridViewColumn^ >(4) {
				this->Column1,
					this->Column2, this->Column3, this->Column4
			});
			this->dgvMisConsultas->Location = System::Drawing::Point(19, 60);
			this->dgvMisConsultas->Name = L"dgvMisConsultas";
			this->dgvMisConsultas->RowHeadersWidth = 51;
			this->dgvMisConsultas->RowTemplate->Height = 24;
			this->dgvMisConsultas->SelectionMode = System::Windows::Forms::DataGridViewSelectionMode::FullRowSelect;
			this->dgvMisConsultas->Size = System::Drawing::Size(955, 380);
			this->dgvMisConsultas->TabIndex = 5;
			// 
			// Column1
			// 
			this->Column1->HeaderText = L"Fecha";
			this->Column1->MinimumWidth = 6;
			this->Column1->Name = L"Column1";
			// 
			// Column2
			// 
			this->Column2->HeaderText = L"Especialidad";
			this->Column2->MinimumWidth = 6;
			this->Column2->Name = L"Column2";
			// 
			// Column3
			// 
			this->Column3->HeaderText = L"Médico Tratante";
			this->Column3->MinimumWidth = 6;
			this->Column3->Name = L"Column3";
			// 
			// Column4
			// 
			this->Column4->HeaderText = L"Diagnóstico Inicial";
			this->Column4->MinimumWidth = 6;
			this->Column4->Name = L"Column4";
			// 
			// btnVerRecetaAsociada
			// 
			this->btnVerRecetaAsociada->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Bottom | System::Windows::Forms::AnchorStyles::Left));
			this->btnVerRecetaAsociada->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(34)),
				static_cast<System::Int32>(static_cast<System::Byte>(46)), static_cast<System::Int32>(static_cast<System::Byte>(96)));
			this->btnVerRecetaAsociada->Font = (gcnew System::Drawing::Font(L"Segoe UI", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnVerRecetaAsociada->ForeColor = System::Drawing::Color::White;
			this->btnVerRecetaAsociada->Location = System::Drawing::Point(19, 472);
			this->btnVerRecetaAsociada->Name = L"btnVerRecetaAsociada";
			this->btnVerRecetaAsociada->Size = System::Drawing::Size(300, 50);
			this->btnVerRecetaAsociada->TabIndex = 21;
			this->btnVerRecetaAsociada->Text = L"Ver Receta Médica";
			this->btnVerRecetaAsociada->UseVisualStyleBackColor = false;
			this->btnVerRecetaAsociada->Click += gcnew System::EventHandler(this, &FrmPacienteHistoria::btnVerRecetaAsociada_Click);
			// 
			// btnRegresar
			// 
			this->btnRegresar->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Bottom | System::Windows::Forms::AnchorStyles::Right));
			this->btnRegresar->BackColor = System::Drawing::Color::Gray;
			this->btnRegresar->Font = (gcnew System::Drawing::Font(L"Segoe UI", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnRegresar->ForeColor = System::Drawing::Color::White;
			this->btnRegresar->Location = System::Drawing::Point(649, 472);
			this->btnRegresar->Name = L"btnRegresar";
			this->btnRegresar->Size = System::Drawing::Size(325, 50);
			this->btnRegresar->TabIndex = 22;
			this->btnRegresar->Text = L"Regresar al Menú";
			this->btnRegresar->UseVisualStyleBackColor = false;
			this->btnRegresar->Click += gcnew System::EventHandler(this, &FrmPacienteHistoria::btnRegresar_Click);
			// 
			// FrmPacienteHistoria
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(986, 564);
			this->ControlBox = false;
			this->Controls->Add(this->btnRegresar);
			this->Controls->Add(this->btnVerRecetaAsociada);
			this->Controls->Add(this->dgvMisConsultas);
			this->Controls->Add(this->lblTitulo);
			this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::None;
			this->Name = L"FrmPacienteHistoria";
			this->Text = L"FrmPacienteHistoria";
			this->Load += gcnew System::EventHandler(this, &FrmPacienteHistoria::FrmPacienteHistoria_Load);
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvMisConsultas))->EndInit();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion

	private: System::Void btnRegresar_Click(System::Object^ sender, System::EventArgs^ e) {
		this->Close(); // Cierra esta ventana elástica y expone el Dashboard de fondo
	}

		   // EVENTO LOAD: LECTURA ÚNICA Y SEGURA DE VARIABLES
	private: System::Void FrmPacienteHistoria_Load(System::Object^ sender, System::EventArgs^ e) {
		dgvMisConsultas->Rows->Clear();

		// Forzamos al DataGridView a ajustarse automáticamente de forma elástica
		dgvMisConsultas->AutoSizeColumnsMode = System::Windows::Forms::DataGridViewAutoSizeColumnsMode::Fill;

		// SOLUCIÓN: Declaramos localmente la variable por primera vez aquí con "String^"
		String^ cedulaLogueada = SesionActual::Cedula;

		if (String::IsNullOrEmpty(cedulaLogueada)) {
			MessageBox::Show(L"No se ha ingresado ninguna cédula previa. Por favor, agende una cita primero para registrar sus datos.",
				L"Historial Vacío", MessageBoxButtons::OK, MessageBoxIcon::Information);
			return;
		}

		String^ nombreArchivo = "citas.txt";

		if (System::IO::File::Exists(nombreArchivo)) {
			try {
				System::IO::StreamReader^ lector = gcnew System::IO::StreamReader(nombreArchivo);
				String^ linea;

				while ((linea = lector->ReadLine()) != nullptr) {
					if (String::IsNullOrWhiteSpace(linea)) continue;

					// Estructura: Cédula[0]; Nombre[1]; Especialidad[2]; Médico[3]; Fecha[4]; Hora[5]; Estado[6]
					array<String^>^ partes = linea->Split(';');

					if (partes->Length >= 7) {
						String^ cedulaCita = partes[0]->Trim();
						String^ especialidad = partes[2]->Trim();
						String^ medico = partes[3]->Trim();
						String^ fecha = partes[4]->Trim();
						String^ estado = partes[6]->Trim();

						// FILTRADO: Solo consultas de este paciente que ya fueron marcadas como "Atendido" por el médico
						if (cedulaCita == cedulaLogueada && estado->ToUpper() == "ATENDIDO") {
							// Agregamos el renglón directamente respetando las 4 columnas de tu diseño
							dgvMisConsultas->Rows->Add(fecha, especialidad, medico, L"Consulta Concluida");
						}
					}
				}
				lector->Close();
			}
			catch (Exception^ ex) {
				MessageBox::Show(L"Error al leer la base de datos de citas: " + ex->Message, L"Error de Archivo",
					MessageBoxButtons::OK, MessageBoxIcon::Error);
			}
		}
	}

		   // EVENTO PARA LEER LA RECETA MÉDICA ASOCIADA
	private: System::Void btnVerRecetaAsociada_Click(System::Object^ sender, System::EventArgs^ e) {
		// Validamos que el paciente haya seleccionado una consulta de la tabla
		if (dgvMisConsultas->CurrentRow == nullptr || dgvMisConsultas->CurrentRow->Cells[0]->Value == nullptr) {
			MessageBox::Show(L"Por favor, seleccione una consulta de la lista para ver su receta.",
				L"Selección Requerida", MessageBoxButtons::OK, MessageBoxIcon::Warning);
			return;
		}

		// Extraemos los datos clave de la fila seleccionada
		String^ fechaConsulta = dgvMisConsultas->CurrentRow->Cells[0]->Value->ToString();
		String^ cedulaPaciente = SesionActual::Cedula;
		String^ archivoRecetas = "recetas.txt";
		bool recetaEncontrada = false;

		if (System::IO::File::Exists(archivoRecetas)) {
			try {
				System::IO::StreamReader^ lector = gcnew System::IO::StreamReader(archivoRecetas);
				String^ linea;

				while ((linea = lector->ReadLine()) != nullptr) {
					if (String::IsNullOrWhiteSpace(linea)) continue;

					// Estructura para recetas: Cédula;Nombre;Fecha;Diagnóstico;Medicamentos
					array<String^>^ partes = linea->Split(';');
					if (partes->Length >= 5) {
						if (partes[0]->Trim() == cedulaPaciente && partes[2]->Trim() == fechaConsulta) {

							String^ diagnostico = partes[3]->Trim();
							String^ medicinas = partes[4]->Trim()->Replace("|", "\n- "); // Formateamos saltos de línea

							MessageBox::Show(L"--- HOSPITAL ENRIQUE GARCÉS ---\n" +
								L"Paciente Cédula: " + cedulaPaciente + L"\n" +
								L"Fecha de Emisión: " + fechaConsulta + L"\n\n" +
								L"DIAGNÓSTICO:\n" + diagnostico + L"\n\n" +
								L"PRESCRIPCIÓN:\n- " + medicinas,
								L"Receta Médica Digital", MessageBoxButtons::OK, MessageBoxIcon::Information);

							recetaEncontrada = true;
							break;
						}
					}
				}
				lector->Close();

				if (!recetaEncontrada) {
					MessageBox::Show(L"No se encontró una receta grabada para la consulta del " + fechaConsulta + L".\nEs posible que solo se haya registrado la atención inicial.",
						L"Sin Registro de Medicación", MessageBoxButtons::OK, MessageBoxIcon::Information);
				}
			}
			catch (Exception^ ex) {
				MessageBox::Show(L"Error al abrir el módulo de recetas: " + ex->Message, L"Error de Lectura",
					MessageBoxButtons::OK, MessageBoxIcon::Error);
			}
		}
		else {
			MessageBox::Show(L"Aún no se han emitido recetas médicas en el sistema hospitalario.", L"Archivo Inexistente",
				MessageBoxButtons::OK, MessageBoxIcon::Information);
		}
	}
	};
}