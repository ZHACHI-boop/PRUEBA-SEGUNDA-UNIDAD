#include "EnfermeroController.h"

namespace HOSPITALENRIQUEGARCES {

    bool EnfermeroController::GuardarTriaje(Triaje^ nuevoTriaje) {
        String^ nombreArchivo = "triajes.txt";
        try {
            // Abrimos en modo Append (adición) para no borrar los registros anteriores
            System::IO::StreamWriter^ escritor = gcnew System::IO::StreamWriter(nombreArchivo, true);
            escritor->WriteLine(nuevoTriaje->ToFileLine());
            escritor->Close();
            return true;
        }
        catch (Exception^ ex) {
            System::Windows::Forms::MessageBox::Show(L"Error crítico al guardar el triaje: " + ex->Message);
            return false;
        }
    }

    bool EnfermeroController::ObtenerTriajePaciente(String^ cedula, Triaje^% triajeEncontrado) {
        String^ nombreArchivo = "triajes.txt";
        if (!System::IO::File::Exists(nombreArchivo)) return false;

        try {
            System::IO::StreamReader^ lector = gcnew System::IO::StreamReader(nombreArchivo);
            String^ linea;
            bool hallado = false;

            while ((linea = lector->ReadLine()) != nullptr) {
                if (String::IsNullOrWhiteSpace(linea)) continue;

                array<String^>^ partes = linea->Split(';');
                if (partes->Length >= 6 && partes[0]->Trim() == cedula->Trim()) {
                    // Instanciamos el objeto con los datos del archivo plano
                    triajeEncontrado = gcnew Triaje(partes[0], partes[1], partes[2], partes[3], partes[4], partes[5]);
                    hallado = true;
                    break;
                }
            }
            lector->Close();
            return hallado;
        }
        catch (Exception^) {
            return false;
        }
    }
}