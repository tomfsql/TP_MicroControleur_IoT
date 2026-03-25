#include "MicroBit.h"

MicroBit uBit;

int main() {
    uBit.init();

    while(1) {
        // Lecture des capteurs
        int temp = uBit.thermometer.getTemperature();
        int light = uBit.display.readLightLevel();
        int accX = uBit.accelerometer.getX();

        // Envoi sur le port série au format CSV (plus facile à lire)
        uBit.serial.printf("Temp:%d | Light:%d | AccX:%d\r\n", temp, light, accX);

        // Pause de 500ms pour ne pas saturer la console
        uBit.sleep(500);
    }
}