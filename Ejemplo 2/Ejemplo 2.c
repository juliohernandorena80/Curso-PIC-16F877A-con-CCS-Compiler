#include <16F876.h>
#USE DELAY(CLOCK = 4000000) // Reloj de 4 MHz
#FUSES XT, NOWDT, NOPROTECT, NOPUT
#USE fast_IO (B)
#USE fast_IO (A)

// Tabla de constantes para los números 0-9 en 7 segmentos (cátodo común)
byte CONST DISPLAY[10] = {0x3f, 0x06, 0x5b, 0x4f, 0x66, 0x6d, 0x7d, 0x07, 0x7f, 0x6f};

void main() {
   byte ud=0, dec=0;
   SET_TRIS_B(0x00); // Puerto B como salida (segmentos)
   SET_TRIS_A(0x00); // Puerto A como salida (control de cátodos)
   OUTPUT_B(0);      // Inicializa el puerto B en 0

   for( ; ; ) { // Bucle infinito
      for (dec=0; dec<10; dec++) {      // Bucle para las decenas
         for (ud=0; ud<10; ud++) {      // Bucle para las unidades
            // Visualización de Unidades
            OUTPUT_A(0x02);             // Activa cátodo de unidades, apaga decenas
            OUTPUT_B(DISPLAY[ud]);      // Saca el código del dígito de unidades
            delay_ms(10);               // Retardo para evitar parpadeo

            // Visualización de Decenas
            if (dec == 0) 
               output_a(0x03);          // Si decenas es 0, apaga ambos displays
            else 
               output_a(0x01);          // Si decenas > 0, activa cátodo de decenas

            OUTPUT_B(DISPLAY[dec]);     // Saca el código del dígito de decenas
            delay_ms(10);               // Retardo para evitar parpadeo
         }
      }
   }
}
