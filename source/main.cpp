#include "MicroBit.h"

MicroBit uBit;

// On crée la structure de contrôle pour le ruban/LED

int main() {
    uBit.init();

    // Initialisation : Pin P0, 1 seule LED
    // Note : MICROBIT_PIN_P0 correspond au numéro de pin physique requis par la lib
    while(1) {
        int temp = uBit.thermometer.getTemperature();
        int light = uBit.display.readLightLevel();
        int accX = uBit.accelerometer.getX();

        // Envoi sur le port série au format CSV (plus facile à lire)
        uBit.serial.printf("Temp:%d | Light:%d | AccX:%d\r\n", temp, light, accX);

        // Pause de 500ms pour ne pas saturer la console
        uBit.sleep(500);
    }
}

