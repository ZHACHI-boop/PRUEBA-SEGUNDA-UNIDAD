#pragma once

using namespace System;
using namespace System::IO;
using namespace System::Collections::Generic;

namespace HOSPITALENRIQUEGARCES {

    public ref class Medicamento {
    public:
        property String^ Nombre;
        property String^ Lote;
        property String^ FechaCaducidad;
        property double Precio;

        Medicamento() {}

        Medicamento(String^ nombre, String^ lote, String^ fechaCaducidad, double precio) {
            this->Nombre = nombre;
            this->Lote = lote;
            this->FechaCaducidad = fechaCaducidad;
            this->Precio = precio;
        }

        static void GuardarEnTxt(Medicamento^ med) {
            String^ path = "medicamentos.txt";
            StreamWriter^ sw = gcnew StreamWriter(path, true);
           
            sw->WriteLine(med->Nombre + ";" + med->Lote + ";" + med->FechaCaducidad + ";" + med->Precio.ToString());
            sw->Close();
        }

        static List<Medicamento^>^ LeerDesdeTxt() {
            List<Medicamento^>^ lista = gcnew List<Medicamento^>();
            String^ path = "medicamentos.txt";

            if (!File::Exists(path)) return lista;

            StreamReader^ sr = nullptr;
            try {
                sr = gcnew StreamReader(path);
                String^ linea;
                while ((linea = sr->ReadLine()) != nullptr) {
                    if (String::IsNullOrWhiteSpace(linea)) continue;

                    array<String^>^ datos = linea->Split(';');
                    if (datos->Length == 4) {
                        Medicamento^ med = gcnew Medicamento();
                        med->Nombre = datos[0];
                        med->Lote = datos[1];
                        med->FechaCaducidad = datos[2];
                        med->Precio = Convert::ToDouble(datos[3]);
                        lista->Add(med);
                    }
                }
            }
            catch (Exception^) {
            }
            finally {
                if (sr != nullptr) sr->Close();
            }

            return lista;
        }
    };
}