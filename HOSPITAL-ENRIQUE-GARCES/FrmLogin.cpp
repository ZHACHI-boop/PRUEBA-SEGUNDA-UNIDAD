#include "FrmLogin.h"
#include "FrmMainContenedor.h" // Aquí ya no causa ciclos porque estamos en un .cpp

namespace HOSPITALENRIQUEGARCES {

    System::Void FrmLogin::btnCancelar_Click(System::Object^ sender, System::EventArgs^ e) {
        if (this->Owner != nullptr) {
            this->Owner->Show();
        }
        this->Close();
    }

    System::Void FrmLogin::btnIngresar_Click(System::Object^ sender, System::EventArgs^ e) {
        String^ user = txtUsuario->Text;
        String^ pass = txtContrasena->Text;
        String^ rolResultado = LoginController::ValidarCredenciales(user, pass);

        if (rolResultado == "VACIO") {
            MessageBox::Show("Por favor, llene todos los campos del formulario.", L"Campos Vacíos", MessageBoxButtons::OK, MessageBoxIcon::Warning);
        }
        else if (rolResultado == "ERROR") {
            MessageBox::Show(L"Usuario o contraseña incorrectos. Acceso denegado.", L"Error de Autenticación", MessageBoxButtons::OK, MessageBoxIcon::Error);
            txtContrasena->Clear();
            txtContrasena->Focus();
        }
        else {
            MessageBox::Show(L"¡Acceso concedido exitosamente!\nBienvenido al sistema.", L"Hospital Enrique Garcés", MessageBoxButtons::OK, MessageBoxIcon::Information);

            // Aquí el compilador ya sabe perfectamente qué es FrmMainContenedor y cómo funciona:
            FrmMainContenedor^ principal = gcnew FrmMainContenedor(rolResultado);
            principal->Show();

            if (this->Owner != nullptr) {
                this->Owner->Hide();
            }
            this->Close();
        }
    }
}