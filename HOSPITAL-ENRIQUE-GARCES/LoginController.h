#pragma once

using namespace System;

namespace HOSPITALENRIQUEGARCES {

    public ref class SesionActual {
    public:
        static String^ Cedula = L"";
        static String^ NombreCompleto = L"";
        static String^ Rol = L"";
    };

    public ref class LoginController {
    public:
        // Cambiamos el nombre a 'ValidarCredenciales' y la hacemos 'static' 
        // para que FrmLogin.cpp pueda llamarla directamente sin crear un 'gcnew LoginController'
        static String^ ValidarCredenciales(String^ usuario, String^ contrasena) {

            // Validación elástica para campos vacíos
            if (String::IsNullOrWhiteSpace(usuario) || String::IsNullOrWhiteSpace(contrasena)) {
                return L"VACIO";
            }

            // Verificación del Administrador
            if (usuario->ToLower() == "admin" && contrasena == "admin") {
                SesionActual::Rol = L"Administrador";
                SesionActual::Cedula = L"0000000000";
                SesionActual::NombreCompleto = L"Administrador del Sistema";
                return L"Administrador";
            }

            // Verificación del Doctor
            if (usuario->ToLower() == "doctor" && contrasena == "1234") {
                SesionActual::Rol = L"Doctor";
                SesionActual::Cedula = L"1711111111";
                SesionActual::NombreCompleto = L"Dr. Medico Tratante";
                return L"Doctor";
            }
            if (usuario->ToLower() == "paciente" && contrasena == "1234") {
                SesionActual::Rol = L"Paciente";
                SesionActual::Cedula = L"1754026217";
                SesionActual::NombreCompleto = L"Luis Angel";
                return L"Paciente";
            }
            if (usuario->ToLower() == "enfermero" && contrasena == "4321") {
                SesionActual::Rol = L"Enfermero";
                SesionActual::Cedula = L"1754026120";
                SesionActual::NombreCompleto = L"Maria Lourdes";
                return L"Enfermero";
            }
            // Si no coincide con ninguno, es un error de autenticación
            return L"ERROR";
        }
    };
} // Aquí se cierra correctamente el namespace para que no se anide en tus formularios