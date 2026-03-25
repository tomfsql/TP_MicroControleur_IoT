#include "MicroBit.h"
#include "ssd1306.h"
#include <stdio.h>

MicroBit uBit;
// P0 est souvent utilisé ici comme broche de Reset pour l'écran
MicroBitPin P0(MICROBIT_ID_IO_P0, MICROBIT_PIN_P0, PIN_CAPABILITY_DIGITAL_OUT);
MicroBitI2C i2c(MICROBIT_PIN_P20, MICROBIT_PIN_P19);

int main() {
    uBit.init();

    // Initialisation de l'écran
    ssd1306 screen(&uBit, &i2c, &P0);
    char buffer[20]; // Tampon pour préparer le texte

    while(1) {
        // 1. Récupération des données
        int tempInterne = uBit.thermometer.getTemperature();

        // Lecture analogique (0-1023) convertie en Tension (0-3.3V)
        float voltage = (uBit.io.P1.getAnalogValue() * 3.3) / 1024.0;
        // Calcul pour un LM35 (10mV / °C)
        float tempExterne = voltage * 100.0;

        // 2. Affichage Console (Debug)
        uBit.serial.printf("Interne: %dC | Externe: %.2fC\r\n", tempInterne, tempExterne);

        // Ligne 0 : Noms du groupe
        screen.display_line(0, 0, "Groupe: Tom");

        // Ligne 2 : Température Interne
        sprintf(buffer, "Temp Int: %d C", tempInterne);
        screen.display_line(2, 0, buffer);

        // Ligne 4 : Température Externe
        sprintf(buffer, "Temp Ext: %.1f C", tempExterne);
        screen.display_line(4, 0, buffer);

        screen.update_screen();

        uBit.sleep(2000);
    }
}