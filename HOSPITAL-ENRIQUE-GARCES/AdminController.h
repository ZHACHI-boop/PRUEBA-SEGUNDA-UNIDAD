#pragma once
#include "Usuario.h" // Subimos una carpeta y entramos a Models
using namespace System;
using namespace System::IO;
using namespace System::Collections::Generic;

namespace HOSPITALENRIQUEGARCES {

    public ref class AdminController {
    private:
        // El archivo .txt se guardará en la carpeta de ejecución del programa
        static String^ nombreArchivo = "usuarios.txt";

    public:
        // OPERACIÓN 1: Registrar un nuevo usuario en el archivo plano
        static bool RegistrarUsuario(Usuario^ nuevoUsuario) {
            try {
                // StreamWriter con "true" activa el modo Append (añadir al final sin sobrescribir)
                StreamWriter^ sw = gcnew StreamWriter(nombreArchivo, true);
                sw->WriteLine(nuevoUsuario->ToFileLine());
                sw->Close();
                return true;
            }
            catch (Exception^ ex) {
                return false;
            }
        }

        // OPERACIÓN 2: Obtener la lista de todos los usuarios (Útil para buscar y rellenar DataGridViews)
        static List<Usuario^>^ ObtenerTodosLosUsuarios() {
            List<Usuario^>^ lista = gcnew List<Usuario^>();

            if (!File::Exists(nombreArchivo)) {
                return lista; // Si el archivo no existe, retorna la lista vacía de forma segura
            }

            try {
                StreamReader^ sr = gcnew StreamReader(nombreArchivo);
                String^ linea;

                while ((linea = sr->ReadLine()) != nullptr) {
                    if (String::IsNullOrWhiteSpace(linea)) continue;

                    array<String^>^ datos = linea->Split(';');
                    if (datos->Length == 6) {
                        // Construimos el objeto recuperando los atributos de la línea de texto
                        Usuario^ u = gcnew Usuario(datos[0], datos[1], datos[2], datos[3], datos[4], datos[5]);
                        lista->Add(u);
                    }
                }
                sr->Close();
            }
            catch (Exception^ ex) {
                // Manejo de excepciones de lectura
            }

            return lista;
        }

        // OPERACIÓN 3: Cambiar el estado de un usuario (Activo / Bloqueado)
        static bool CambiarEstadoUsuario(String^ cedulaBuscar, String^ nuevoEstado) {
            // 1. Cargamos todos los usuarios actuales a la memoria
            List<Usuario^>^ listaCompleta = ObtenerTodosLosUsuarios();
            bool encontrado = false;

            // 2. Buscamos el usuario por su cédula
            for (int i = 0; i < listaCompleta->Count; i++) {
                if (listaCompleta[i]->Cedula == cedulaBuscar) {
                    listaCompleta[i]->Estado = nuevoEstado;
                    encontrado = true;
                    break; // Salimos del bucle al encontrarlo
                }
            }

            // 3. Si se modificó, sobreescribimos el archivo .txt con la lista actualizada
            if (encontrado) {
                try {
                    // El segundo parámetro en "false" borra el archivo viejo y crea el nuevo con los cambios
                    StreamWriter^ sw = gcnew StreamWriter(nombreArchivo, false);
                    for (int i = 0; i < listaCompleta->Count; i++) {
                        sw->WriteLine(listaCompleta[i]->ToFileLine());
                    }
                    sw->Close();
                    return true;
                }
                catch (Exception^ ex) {
                    return false;
                }
            }
            return false; // Retorna false si la cédula no existía
        }
    };
}