#pragma once
using namespace System;

namespace HOSPITALENRIQUEGARCES {

    public ref class Triaje {
    private:
        String^ cedulaPaciente;
        String^ presionArterial;
        String^ temperatura;
        String^ frecuenciaCardiaca;
        String^ saturacionOxigeno;
        String^ nivelGravedad;

    public:
        Triaje() {
            this->cedulaPaciente = L"";
            this->presionArterial = L"";
            this->temperatura = L"";
            this->frecuenciaCardiaca = L"";
            this->saturacionOxigeno = L"";
            this->nivelGravedad = L"Verde (Leve)";
        }

        Triaje(String^ cedula, String^ presion, String^ temp, String^ frec, String^ sat, String^ nivel) {
            this->cedulaPaciente = cedula;
            this->presionArterial = presion;
            this->temperatura = temp;
            this->frecuenciaCardiaca = frec;
            this->saturacionOxigeno = sat;
            this->nivelGravedad = nivel;
        }

        // Propiedades (Getters/Setters)
        property String^ CedulaPaciente { String^ get() { return cedulaPaciente; } void set(String^ value) { cedulaPaciente = value; } }
        property String^ PresionArterial { String^ get() { return presionArterial; } void set(String^ value) { presionArterial = value; } }
        property String^ Temperatura { String^ get() { return temperatura; } void set(String^ value) { temperatura = value; } }
        property String^ FrecuenciaCardiaca { String^ get() { return frecuenciaCardiaca; } void set(String^ value) { frecuenciaCardiaca = value; } }
        property String^ SaturacionOxigeno { String^ get() { return saturacionOxigeno; } void set(String^ value) { saturacionOxigeno = value; } }
        property String^ NivelGravedad { String^ get() { return nivelGravedad; } void set(String^ value) { nivelGravedad = value; } }

        // Formato de guardado elástico para el .txt
        String^ ToFileLine() {
            return cedulaPaciente + ";" + presionArterial + ";" + temperatura + ";" + frecuenciaCardiaca + ";" + saturacionOxigeno + ";" + nivelGravedad;
        }
    };
}