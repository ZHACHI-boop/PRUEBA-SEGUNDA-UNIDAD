#pragma once
#include "Triaje.h" // Subimos un nivel para buscar en Models

using namespace System;
using namespace System::Collections::Generic;

namespace HOSPITALENRIQUEGARCES {

    public ref class EnfermeroController {
    public:
        // Guarda los signos vitales tomados en el archivo plano
        static bool GuardarTriaje(Triaje^ nuevoTriaje);

        // Verifica si un paciente ya pasó por el triaje antes de ir con el médico
        static bool ObtenerTriajePaciente(String^ cedula, Triaje^% triajeEncontrado);
    };
}