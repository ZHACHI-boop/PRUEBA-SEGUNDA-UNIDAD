#pragma once
using namespace System;

namespace HOSPITALENRIQUEGARCES {

    public ref class Usuario {
    private:
        String^ cedula;
        String^ nombre;
        String^ apellido;
        String^ contrasena;
        String^ rol;
        String^ estado; // "Activo" o "Bloqueado"

    public:
        // Constructor Vacío (Útil para instanciaciones temporales)
        Usuario() {
            this->cedula = "";
            this->nombre = "";
            this->apellido = "";
            this->contrasena = "";
            this->rol = "";
            this->estado = "Activo";
        }

        // Constructor Completo
        Usuario(String^ cedula, String^ nombre, String^ apellido, String^ contrasena, String^ rol, String^ estado) {
            this->cedula = cedula;
            this->nombre = nombre;
            this->apellido = apellido;
            this->contrasena = contrasena;
            this->rol = rol;
            this->estado = estado;
        }

        // Propiedades (Getters y Setters necesarios para el DataGridView y asignaciones)
        property String^ Cedula{
            String ^ get() { return cedula; }
            void set(String ^ value) { cedula = value; }
        }

            property String^ Nombre{
                String ^ get() { return nombre; }
                void set(String ^ value) { nombre = value; }
        }

            property String^ Apellido{
                String ^ get() { return apellido; }
                void set(String ^ value) { apellido = value; }
        }

            property String^ Contrasena{
                String ^ get() { return contrasena; }
                void set(String ^ value) { contrasena = value; }
        }

            property String^ Rol{
                String ^ get() { return rol; }
                void set(String ^ value) { rol = value; }
        }

            property String^ Estado{
                String ^ get() { return estado; }
                void set(String ^ value) { estado = value; }
        }

            // Método auxiliar técnico para empaquetar el objeto en una línea de texto para el .txt
            String^ ToFileLine() {
            return cedula + ";" + nombre + ";" + apellido + ";" + contrasena + ";" + rol + ";" + estado;
        }
    };
}