#pragma once
#include "Medicamento.h"

using namespace System;
using namespace System::Collections::Generic;
using namespace System::Windows::Forms;

namespace HOSPITALENRIQUEGARCES {

    public ref class MedicamentoController {
    public:

        bool RegistrarMedicamento(String^ nombre, String^ lote, String^ fecha, String^ precioStr) {

            if (String::IsNullOrWhiteSpace(nombre) || String::IsNullOrWhiteSpace(lote) ||
                String::IsNullOrWhiteSpace(fecha) || String::IsNullOrWhiteSpace(precioStr)) {
                MessageBox::Show("Todos los campos son obligatorios.", "Error de Validación", MessageBoxButtons::OK, MessageBoxIcon::Warning);
                return false;
            }

        
            if (fecha->Length < 8) {
                MessageBox::Show("Por favor, ingrese una fecha de caducidad válida.", "Error de Validación", MessageBoxButtons::OK, MessageBoxIcon::Warning);
                return false;
            }

  
            double precio = 0;
            String^ precioFormateado = precioStr->Replace(".", System::Globalization::CultureInfo::CurrentCulture->NumberFormat->NumberDecimalSeparator);
            precioFormateado = precioFormateado->Replace(",", System::Globalization::CultureInfo::CurrentCulture->NumberFormat->NumberDecimalSeparator);

            if (!Double::TryParse(precioFormateado, precio) || precio <= 0) {
                MessageBox::Show("El precio debe ser un número válido y mayor a 0.", "Error de Validación", MessageBoxButtons::OK, MessageBoxIcon::Warning);
                return false;
            }

        
            Medicamento^ nuevoMedicamento = gcnew Medicamento(nombre->Trim(), lote->Trim(), fecha->Trim(), precio);
            Medicamento::GuardarEnTxt(nuevoMedicamento);

            MessageBox::Show("Medicamento registrado exitosamente.", "Éxito", MessageBoxButtons::OK, MessageBoxIcon::Information);
            return true;
        }

        void CargarMedicamentosEnGrid(DataGridView^ dgv) {
          
            dgv->Rows->Clear();

          
            List<Medicamento^>^ lista = Medicamento::LeerDesdeTxt();

        
            for each (Medicamento ^ med in lista) {

                dgv->Rows->Add(med->Nombre, med->Lote, med->FechaCaducidad, med->Precio.ToString("F2"));
            }
        }
    };
}