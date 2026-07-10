#include "FrmMainContenedor.h"
#include "FrmPresentacion.h"
#include "FrmLogin.h"

namespace HOSPITALENRIQUEGARCES {

    System::Void FrmMainContenedor::cerrarSesionToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
        System::Windows::Forms::DialogResult resultado = MessageBox::Show(
            L"¿Desea cerrar la sesión del usuario actual?",
            L"Cerrar Sesión",
            MessageBoxButtons::YesNo,
            MessageBoxIcon::Question);

        if (resultado == System::Windows::Forms::DialogResult::Yes) {
            FrmPresentacion^ bienvenida = gcnew FrmPresentacion();
            bienvenida->Show();

            this->Hide();

            // Desvinculamos el evento para evitar conflictos de hilos
            this->FormClosing -= gcnew System::Windows::Forms::FormClosingEventHandler(this, &FrmMainContenedor::FrmMainContenedor_FormClosing);

            this->Close();
        }
    }
}