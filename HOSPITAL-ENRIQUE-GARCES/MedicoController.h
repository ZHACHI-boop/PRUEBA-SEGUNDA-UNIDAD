#pragma once

using namespace System;

namespace HOSPITALENRIQUEGARCES {

    public ref struct DatosPacienteConsulta {
        String^ NombresApellidos;
        String^ Antecedentes;
        bool Existe;
    };

    public ref class MedicoController {
    public:

        // Carga todas las citas del archivo filtradas por médico o especialidad
        static System::Data::DataTable^ ObtenerCitasDelDia(String^ filtroEspecialidad, String^ filtroEstado);

        // Permite a cualquier módulo (Admin o Paciente) registrar una nueva cita en el .txt
        static String^ AgendarCita(String^ cedula, String^ nombre, String^ especialidad, String^ medico, String^ fecha, String^ hora);

        // Cambia el estado de una cita a "Atendido" cuando el médico inicia la consulta
        static bool CambiarEstadoCita(String^ cedula, String^ fecha, String^ hora, String^ nuevoEstado);
        static String^ ActualizarFichaClinica(String^ cedula, String^ antecedentes, String^ motivo, String^ diagnostico);

        static DatosPacienteConsulta^ BuscarPacientePorCedula(String^ cedula);

        // Nueva función encargada de escribir en recetas.txt
        static String^ EmitirRecetaReal(String^ cedula, String^ nombrePaciente, String^ resumenDiagnostico, String^ medicamentos);
    };
}