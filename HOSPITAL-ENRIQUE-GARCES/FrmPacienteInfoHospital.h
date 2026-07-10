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
	/// Resumen de FrmPacienteInfoHospital
	/// </summary>
	public ref class FrmPacienteInfoHospital : public System::Windows::Forms::Form
	{
	public:
		FrmPacienteInfoHospital(void)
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
		~FrmPacienteInfoHospital()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Label^ lblTitulo;
	private: System::Windows::Forms::DataGridView^ dgvFacturas;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ Column1;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ Column2;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ Column3;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ Column4;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ Column5;
	private: System::Windows::Forms::Button^ btnPagar;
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
			this->dgvFacturas = (gcnew System::Windows::Forms::DataGridView());
			this->Column1 = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->Column2 = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->Column3 = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->Column4 = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->Column5 = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->btnPagar = (gcnew System::Windows::Forms::Button());
			this->btnRegresar = (gcnew System::Windows::Forms::Button());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvFacturas))->BeginInit();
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
			this->lblTitulo->Size = System::Drawing::Size(510, 38);
			this->lblTitulo->TabIndex = 4;
			this->lblTitulo->Text = L"ESTADO DE CUENTA Y FACTURACIÓN";
			// 
			// dgvFacturas
			// 
			this->dgvFacturas->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Bottom)
				| System::Windows::Forms::AnchorStyles::Left)
				| System::Windows::Forms::AnchorStyles::Right));
			this->dgvFacturas->AutoSizeColumnsMode = System::Windows::Forms::DataGridViewAutoSizeColumnsMode::Fill;
			this->dgvFacturas->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->dgvFacturas->Columns->AddRange(gcnew cli::array< System::Windows::Forms::DataGridViewColumn^  >(5) {
				this->Column1,
					this->Column2, this->Column3, this->Column4, this->Column5
			});
			this->dgvFacturas->Location = System::Drawing::Point(19, 60);
			this->dgvFacturas->Name = L"dgvFacturas";
			this->dgvFacturas->RowHeadersWidth = 51;
			this->dgvFacturas->RowTemplate->Height = 24;
			this->dgvFacturas->Size = System::Drawing::Size(959, 150);
			this->dgvFacturas->TabIndex = 5;
			// 
			// Column1
			// 
			this->Column1->HeaderText = L"Nº Factura";
			this->Column1->MinimumWidth = 6;
			this->Column1->Name = L"Column1";
			// 
			// Column2
			// 
			this->Column2->HeaderText = L"Fecha Emisión";
			this->Column2->MinimumWidth = 6;
			this->Column2->Name = L"Column2";
			// 
			// Column3
			// 
			this->Column3->HeaderText = L"Concepto (Consulta/Exámenes)";
			this->Column3->MinimumWidth = 6;
			this->Column3->Name = L"Column3";
			// 
			// Column4
			// 
			this->Column4->HeaderText = L"Total a Pagar";
			this->Column4->MinimumWidth = 6;
			this->Column4->Name = L"Column4";
			// 
			// Column5
			// 
			this->Column5->HeaderText = L"Estado (Pagado/Pendiente)";
			this->Column5->MinimumWidth = 6;
			this->Column5->Name = L"Column5";
			// 
			// btnPagar
			// 
			this->btnPagar->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Bottom | System::Windows::Forms::AnchorStyles::Left));
			this->btnPagar->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(34)), static_cast<System::Int32>(static_cast<System::Byte>(46)),
				static_cast<System::Int32>(static_cast<System::Byte>(96)));
			this->btnPagar->Font = (gcnew System::Drawing::Font(L"Segoe UI", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnPagar->ForeColor = System::Drawing::Color::White;
			this->btnPagar->Location = System::Drawing::Point(19, 468);
			this->btnPagar->Name = L"btnPagar";
			this->btnPagar->Size = System::Drawing::Size(300, 50);
			this->btnPagar->TabIndex = 22;
			this->btnPagar->Text = L"Pago en Línea";
			this->btnPagar->UseVisualStyleBackColor = false;
			// 
			// btnRegresar
			// 
			this->btnRegresar->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Bottom | System::Windows::Forms::AnchorStyles::Right));
			this->btnRegresar->BackColor = System::Drawing::Color::Gray;
			this->btnRegresar->Font = (gcnew System::Drawing::Font(L"Segoe UI", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnRegresar->ForeColor = System::Drawing::Color::White;
			this->btnRegresar->Location = System::Drawing::Point(653, 468);
			this->btnRegresar->Name = L"btnRegresar";
			this->btnRegresar->Size = System::Drawing::Size(325, 50);
			this->btnRegresar->TabIndex = 23;
			this->btnRegresar->Text = L"Regresar al Menú";
			this->btnRegresar->UseVisualStyleBackColor = false;
			this->btnRegresar->Click += gcnew System::EventHandler(this, &FrmPacienteInfoHospital::btnRegresar_Click);
			// 
			// FrmPacienteInfoHospital
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(1010, 549);
			this->ControlBox = false;
			this->Controls->Add(this->btnRegresar);
			this->Controls->Add(this->btnPagar);
			this->Controls->Add(this->dgvFacturas);
			this->Controls->Add(this->lblTitulo);
			this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::None;
			this->Name = L"FrmPacienteInfoHospital";
			this->Text = L"FrmPacienteInfoHospital";
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvFacturas))->EndInit();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion

		// 1. INCLUSIÓN DE LA SESIÓN GLOBAL
#include "LoginController.h"

	private: System::Void btnRegresar_Click(System::Object^ sender, System::EventArgs^ e) {
		this->Close(); // Cierra de forma elástica la ventana y expone el panel de fondo
	}

		   // 2. EVENTO LOAD: REUTILIZA CITAS.TXT PARA GENERAR ÓRDENES DE COBRO AUTOMÁTICAS
	private: System::Void FrmPacienteInfoHospital_Load(System::Object^ sender, System::EventArgs^ e) {
		// Limpiamos las filas que vengan del diseñador visual
		dgvFacturas->Rows->Clear();

		// Ajuste elástico de las columnas al ancho del Form
		dgvFacturas->AutoSizeColumnsMode = System::Windows::Forms::DataGridViewAutoSizeColumnsMode::Fill;

		// Recuperamos la cédula que se guardó al agendar la cita
		String^ cedulaLogueada = SesionActual::Cedula;

		if (String::IsNullOrEmpty(cedulaLogueada)) {
			MessageBox::Show(L"No se ha registrado ninguna cédula previa en esta sesión. Por favor, agende una cita primero.",
				L"Estado de Cuenta Vacío", MessageBoxButtons::OK, MessageBoxIcon::Information);
			return;
		}

		String^ nombreArchivo = "citas.txt";
		int contadorFactura = 5204; // Secuencial inicial ficticio para simular facturas del hospital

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
						String^ fecha = partes[4]->Trim();
						String^ estadoCita = partes[6]->Trim();

						// SIMULACIÓN: Cada cita "Atendida" genera automáticamente una tasa fija de copago hospitalario
						if (cedulaCita == cedulaLogueada && estadoCita->ToUpper() == "ATENDIDO") {

							String^ nroFactura = "FAC-" + contadorFactura;
							String^ concepto = "Consulta Externa: " + especialidad;
							String^ total = "$ 5.00"; // Tasa base de copago simbólica
							String^ estadoPago = "PENDIENTE"; // Inicia pendiente para que el paciente pueda usar el botón

							// Inyectamos la fila en las 5 columnas correspondientes de tu diseño
							dgvFacturas->Rows->Add(nroFactura, fecha, concepto, total, estadoPago);
							contadorFactura++; // Incrementa el número correlativo para la siguiente fila
						}
					}
				}
				lector->Close();
			}
			catch (Exception^ ex) {
				MessageBox::Show(L"Error al procesar el estado de cuenta: " + ex->Message,
					L"Error de Archivo", MessageBoxButtons::OK, MessageBoxIcon::Error);
			}
		}

		// Si no se cargó ninguna fila, significa que no hay citas atendidas aún para esta cédula
		if (dgvFacturas->Rows->Count == 0) {
			MessageBox::Show(L"No registra órdenes de pago pendientes ni atenciones médicas concluidas.",
				L"Cuenta al Día", MessageBoxButtons::OK, MessageBoxIcon::Information);
		}
	}

		   // 3. EVENTO DEL BOTÓN: SIMULACIÓN DE PAGO EN LÍNEA ELECTRÓNICO
	private: System::Void btnPagar_Click(System::Object^ sender, System::EventArgs^ e) {
		// Validamos que haya una fila seleccionada y que no esté vacía
		if (dgvFacturas->CurrentRow == nullptr || dgvFacturas->CurrentRow->Cells[0]->Value == nullptr) {
			MessageBox::Show(L"Por favor, seleccione la orden o factura de la lista que desea cancelar.",
				L"Selección Requerida", MessageBoxButtons::OK, MessageBoxIcon::Warning);
			return;
		}

		// Obtenemos el estado actual de la celda de esa fila (Columna index 4)
		String^ estadoActual = dgvFacturas->CurrentRow->Cells[4]->Value->ToString();
		String^ nroFactura = dgvFacturas->CurrentRow->Cells[0]->Value->ToString();
		String^ valorTotal = dgvFacturas->CurrentRow->Cells[3]->Value->ToString();

		if (estadoActual == "PAGADO") {
			MessageBox::Show(L"La factura seleccionada [" + nroFactura + L"] ya fue cancelada previamente.",
				L"Comprobante ya Pagado", MessageBoxButtons::OK, MessageBoxIcon::Information);
			return;
		}

		// Cambiamos visualmente el estado en la tabla de forma elástica
		dgvFacturas->CurrentRow->Cells[4]->Value = "PAGADO";

		// Mensaje institucional de éxito simulado
		MessageBox::Show(L"--- HOSPITAL GENERAL ENRIQUE GARCÉS ---\n\n" +
			L"¡Transacción Bancaria Exitosa!\n" +
			L"Se ha procesado el pago de la factura: " + nroFactura + L"\n" +
			L"Monto Debitado: " + valorTotal + L"\n\n" +
			L"Su comprobante electrónico ha sido enviado al correo institucional.",
			L"Pago Confirmado", MessageBoxButtons::OK, MessageBoxIcon::Information);
	}
};
}
