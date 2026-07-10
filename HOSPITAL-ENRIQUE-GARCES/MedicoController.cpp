#include "MedicoController.h"

using namespace System::IO;
using namespace System::Data;

namespace HOSPITALENRIQUEGARCES {

    DataTable^ MedicoController::ObtenerCitasDelDia(String^ filtroEspecialidad, String^ filtroEstado) {
        DataTable^ dt = gcnew DataTable();
        dt->Columns->Add("Cédula");
        dt->Columns->Add("Paciente");
        dt->Columns->Add("Especialidad");
        dt->Columns->Add("Médico");
        dt->Columns->Add("Fecha");
        dt->Columns->Add("Hora");
        dt->Columns->Add("Estado");

        String^ ruta = "citas.txt";
        if (!File::Exists(ruta)) return dt;

        StreamReader^ leer = gcnew StreamReader(ruta);
        String^ linea;

        while ((linea = leer->ReadLine()) != nullptr) {
            array<String^>^ campos = linea->Split(';');
            if (campos->Length >= 7) {
                String^ esp = campos[2]->Trim();
                String^ est = campos[6]->Trim();

                // Lógica de filtrado opcional
                bool pasaEspecialidad = String::IsNullOrWhiteSpace(filtroEspecialidad) || filtroEspecialidad == "TODOS" || esp->ToUpper() == filtroEspecialidad->ToUpper();
                bool pasaEstado = String::IsNullOrWhiteSpace(filtroEstado) || filtroEstado == "TODOS" || est->ToUpper() == filtroEstado->ToUpper();

                if (pasaEspecialidad && pasaEstado) {
                    DataRow^ fila = dt->NewRow();
                    fila["Cédula"] = campos[0]->Trim();
                    fila["Paciente"] = campos[1]->Trim();
                    fila["Especialidad"] = esp;
                    fila["Médico"] = campos[3]->Trim();
                    fila["Fecha"] = campos[4]->Trim();
                    fila["Hora"] = campos[5]->Trim();
                    fila["Estado"] = est;
                    dt->Rows->Add(fila);
                }
            }
        }
        leer->Close();
        return dt;
    }

    String^ MedicoController::AgendarCita(String^ cedula, String^ nombre, String^ especialidad, String^ medico, String^ fecha, String^ hora) {
        if (String::IsNullOrWhiteSpace(cedula) || String::IsNullOrWhiteSpace(nombre) ||
            String::IsNullOrWhiteSpace(especialidad) || String::IsNullOrWhiteSpace(medico)) {
            return "VACIO";
        }

        StreamWriter^ escribir = gcnew StreamWriter("citas.txt", true);
        escribir->WriteLine(cedula->Trim() + ";" + nombre->Trim() + ";" + especialidad->Trim() + ";" + medico->Trim() + ";" + fecha->Trim() + ";" + hora->Trim() + ";Pendiente");
        escribir->Close();
        return "OK";
    }

    bool MedicoController::CambiarEstadoCita(String^ cedula, String^ fecha, String^ hora, String^ nuevoEstado) {
        String^ ruta = "citas.txt";
        if (!File::Exists(ruta)) return false;

        // Leemos todas las líneas a memoria
        array<String^>^ lineas = File::ReadAllLines(ruta);
        bool modificado = false;

        StreamWriter^ escribir = gcnew StreamWriter(ruta, false); // Sobrescribir
        for (int i = 0; i < lineas->Length; i++) {
            array<String^>^ campos = lineas[i]->Split(';');
            if (campos->Length >= 7 && campos[0]->Trim() == cedula->Trim() && campos[4]->Trim() == fecha->Trim() && campos[5]->Trim() == hora->Trim()) {
                // Reemplazamos la línea con el nuevo estado
                escribir->WriteLine(campos[0] + ";" + campos[1] + ";" + campos[2] + ";" + campos[3] + ";" + campos[4] + ";" + campos[5] + ";" + nuevoEstado);
                modificado = true;
            }
            else {
                escribir->WriteLine(lineas[i]);
            }
        }
        escribir->Close();
        return modificado;
    }
    String^ MedicoController::ActualizarFichaClinica(String^ cedula, String^ antecedentes, String^ motivo, String^ diagnostico) {
        // Validación de campos vacíos
        if (String::IsNullOrWhiteSpace(cedula) ||
            String::IsNullOrWhiteSpace(antecedentes) ||
            String::IsNullOrWhiteSpace(motivo) ||
            String::IsNullOrWhiteSpace(diagnostico)) {
            return "VACIO";
        }

        String^ rutaHistoriales = "historiales.txt";

        // Abrimos el archivo en modo Append (true) para acumular las consultas de los pacientes
        StreamWriter^ escribir = gcnew StreamWriter(rutaHistoriales, true);

        // Estructura de guardado: Cédula;Antecedentes;Motivo;Diagnóstico
        escribir->WriteLine(cedula->Trim() + ";" +
            antecedentes->Trim() + ";" +
            motivo->Trim() + ";" +
            diagnostico->Trim());

        escribir->Close(); // Cerramos el flujo obligatoriamente

        return "OK";
    }

    DatosPacienteConsulta^ MedicoController::BuscarPacientePorCedula(String^ cedula) {
        DatosPacienteConsulta^ datos = gcnew DatosPacienteConsulta();
        datos->Existe = false;
        datos->NombresApellidos = L"";
        datos->Antecedentes = L"Ninguno registrado."; // Antecedente por defecto

        if (String::IsNullOrWhiteSpace(cedula)) {
            return datos;
        }

        String^ rutaUsuarios = "usuarios.txt";
        String^ rutaHistoriales = "historiales.txt";

        // PASO 1: Buscar el nombre real del paciente en usuarios.txt
        if (File::Exists(rutaUsuarios)) {
            StreamReader^ leerUsuarios = gcnew StreamReader(rutaUsuarios);
            String^ linea;

            while ((linea = leerUsuarios->ReadLine()) != nullptr) {
                array<String^>^ campos = linea->Split(';');
                if (campos->Length >= 5) {
                    String^ cedulaTxt = campos[0]->Trim();
                    String^ perfilTxt = campos[4]->Trim();

                    // Validamos la cédula y que tenga asignado el rol de "Paciente"
                    if (cedulaTxt == cedula->Trim() && perfilTxt == "Paciente") {
                        datos->NombresApellidos = campos[1]->Trim() + " " + campos[2]->Trim();
                        datos->Existe = true;
                        break;
                    }
                }
            }
            leerUsuarios->Close();
        }

        // PASO 2: Si el paciente existe, buscar si ya tiene antecedentes previos en historiales.txt
        if (datos->Existe && File::Exists(rutaHistoriales)) {
            StreamReader^ leerHistoriales = gcnew StreamReader(rutaHistoriales);
            String^ lineaHistorial;

            while ((lineaHistorial = leerHistoriales->ReadLine()) != nullptr) {
                array<String^>^ camposH = lineaHistorial->Split(';');
                if (camposH->Length >= 2) {
                    String^ cedulaH = camposH[0]->Trim();
                    if (cedulaH == cedula->Trim()) {
                        // Vamos reemplazando con el último antecedente médico guardado
                        datos->Antecedentes = camposH[2]->Trim();
                    }
                }
            }
            leerHistoriales->Close();
        }

        return datos;
    }

    String^ MedicoController::EmitirRecetaReal(String^ cedula, String^ nombrePaciente, String^ resumenDiagnostico, String^ medicamentos) {
        // Validación estricta de campos vacíos
        if (String::IsNullOrWhiteSpace(cedula) ||
            String::IsNullOrWhiteSpace(nombrePaciente) ||
            String::IsNullOrWhiteSpace(resumenDiagnostico) ||
            String::IsNullOrWhiteSpace(medicamentos)) {
            return "VACIO";
        }

        String^ rutaRecetas = "recetas.txt";

        // Reemplazamos los saltos de línea internos que el médico haga en el campo medicamentos 
        // por un espacio o un carácter especial para que no rompa la estructura de una sola línea en el archivo de texto
        String^ medicamentosLimpio = medicamentos->Replace("\r\n", " / ")->Replace("\n", " / ")->Trim();

        // Abrimos el archivo en modo Append (true) para almacenar las recetas de forma secuencial
        StreamWriter^ escribir = gcnew StreamWriter(rutaRecetas, true);

        // Formato: Cédula;Nombre;Diagnóstico;Medicamentos
        escribir->WriteLine(cedula->Trim() + ";" +
            nombrePaciente->Trim() + ";" +
            resumenDiagnostico->Trim() + ";" +
            medicamentosLimpio);

        escribir->Close(); // Liberamos el archivo de inmediato

        return "OK";
    }
}