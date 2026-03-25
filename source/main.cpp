/*
The MIT License (MIT)

Copyright (c) 2016 British Broadcasting Corporation.
This software is provided by Lancaster University by arrangement with the BBC.

Permission is hereby granted, free of charge, to any person obtaining a
copy of this software and associated documentation files (the "Software"),
to deal in the Software without restriction, including without limitation
the rights to use, copy, modify, merge, publish, distribute, sublicense,
and/or sell copies of the Software, and to permit persons to whom the
Software is furnished to do so, subject to the following conditions:

The above copyright notice and this permission notice shall be included in
all copies or substantial portions of the Software.

THE SOFTWARE IS PROVIDED "AS IS", WITHOUT WARRANTY OF ANY KIND, EXPRESS OR
IMPLIED, INCLUDING BUT NOT LIMITED TO THE WARRANTIES OF MERCHANTABILITY,
FITNESS FOR A PARTICULAR PURPOSE AND NONINFRINGEMENT. IN NO EVENT SHALL
THE AUTHORS OR COPYRIGHT HOLDERS BE LIABLE FOR ANY CLAIM, DAMAGES OR OTHER
LIABILITY, WHETHER IN AN ACTION OF CONTRACT, TORT OR OTHERWISE, ARISING
FROM, OUT OF OR IN CONNECTION WITH THE SOFTWARE OR THE USE OR OTHER
DEALINGS IN THE SOFTWARE.
*/
#include "MicroBit.h"

extern "C" {
    #include "neopixel.h"
}

MicroBit uBit;

// On crée la structure de contrôle pour le ruban/LED
neopixel_strip_t m_strip;

int main() {
    uBit.init();

    // Initialisation : Pin P0, 1 seule LED
    // Note : MICROBIT_PIN_P0 correspond au numéro de pin physique requis par la lib
    neopixel_init(&m_strip, MICROBIT_PIN_P0, 1);

    while(1) {
        // BLEU (R=0, G=0, B=255)
        neopixel_set_color(&m_strip, 0, 0, 0, 255);
        neopixel_show(&m_strip);
        uBit.sleep(250);

        // BLANC (R=255, G=255, B=255)
        neopixel_set_color(&m_strip, 0, 255, 255, 255);
        neopixel_show(&m_strip);
        uBit.sleep(250);

        // ROUGE (R=255, G=0, B=0)
        neopixel_set_color(&m_strip, 0, 255, 0, 0);
        neopixel_show(&m_strip);
        uBit.sleep(250);
    }
}

