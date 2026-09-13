#include <16f876.h>
#fuses XT,NOWDT,NOPROTECT,NOLVP
#USE DELAY (CLOCK=4000000) // Reloj de 4 MHz
#define use_portb_kbd      // Tuve que agregar esta linea porque daba error en kbd.c por no estar declarado antes
#INCLUDE <kbd.c>           // Librería para el teclado
#USE STANDARD_IO (a)

VOID MAIN()
{
   CHAR k, kant='0';       // k: valor actual, kant: valor anterior
   char PWMH=0, PWML=0;    // Registros para semiperiodos PWM
   
   kbd_init();             // Inicializa teclado
   PORT_B_PULLUPS(TRUE);   // Habilita pull-ups para el teclado en puerto B

   WHILE (1) {             // Bucle infinito (siempre consulta el teclado)
      k = kbd_getc();      // Lee en ASCII el valor de la tecla pulsada
      
      if (k == '\0') {     // Si no se pulsa tecla (\0)
         k = kant;         // Se usa el valor anterior
      }
      
      if ((k == '*') || (k == '#')) {
         k = '0';          // Las teclas * y # se tratan como valor cero
      }
      
      kant = k;            // Se guarda la tecla actual para el próximo ciclo
      k = k - 48;          // Conversión de ASCII a valor numérico (0-9)
      
      PWMH = k * 28;       // Calcula tiempo en alto (proporción 255/9 ˜ 28)
      PWML = 255 - PWMH;   // El resto del periodo es tiempo en bajo
      
      // Bucle para generar la parte alta de la señal PWM
      for(PWMH; PWMH > 0; PWMH--) {
         OUTPUT_HIGH(PIN_A0);
      }
      
      // Bucle para generar la parte baja de la señal PWM
      for(PWML; PWML > 0; PWML--) {
         OUTPUT_LOW(PIN_A0);
      }
   }
}
