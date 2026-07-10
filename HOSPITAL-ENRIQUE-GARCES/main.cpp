#include "FrmLogin.h"
#include "FrmPresentacion.h" // <-- 1. ASEGÚRATE DE QUE ESTA INCLUSIÓN ESTÉ AQUÍ

using namespace System;
using namespace System::Windows::Forms;

[STAThreadAttribute]
int main(array<System::String^>^ args)
{
    Application::EnableVisualStyles();
    Application::SetCompatibleTextRenderingDefault(false);

    // 2. CAMBIAMOS LA VENTANA DE ARRANQUE:
    // Reemplazamos FrmLogin por FrmPresentacion para que sea lo primero en abrirse.
    HOSPITALENRIQUEGARCES::FrmPresentacion^ bienvenida = gcnew HOSPITALENRIQUEGARCES::FrmPresentacion();
    Application::Run(bienvenida);

    return 0;
}