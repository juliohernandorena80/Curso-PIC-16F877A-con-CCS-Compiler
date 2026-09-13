#include <16F877a.h>
#fuses XT,NOWDT
#use delay( clock = 4000000 ) // Reloj de 4 MHz
#BYTE TRISB = 0x86 // TRISB en 86h.
#BYTE PORTB = 0x06 // PORTB en 06h.
#BYTE OPTION_REG = 0x81 // OPTION_REG en 81h.

void main() {
   bit_clear(OPTION_REG,7) ; // Habilitación Pull-up [2]
   bit_set(TRISB,0) ;        // B0 como entrada [2]
   bit_clear(TRISB,1) ;      // B1 como salida [2]
   bit_clear(PORTB,1) ;      // Apaga el LED inicialmente [2]

   while (1) {
      if ( bit_test (portb,0) == 1 ) // Si RB0 es 1 (botón sin presionar) [2]
         bit_clear(portb, 1) ;       // Apaga el LED [2]
      else                           // Si RB0 es 0 (botón presionado) [2]
         bit_set(portb, 1) ;         // Enciende el LED [2]
   }
}
