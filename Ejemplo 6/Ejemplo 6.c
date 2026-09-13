#include <16F876.h>
#fuses XT, NOWDT, NOPROTECT, NOLVP
#use delay(clock= 4000000)
#use standard_io(a)

#include <lcd.c>
#define use_portb_kbd      // Tuve que agregar esta linea porque daba error en kbd.c por no estar declarado antes
#include <kbd.c>
#include <stdlib.h>

// Inicializa las posiciones 0, 1 y 2 de la EEPROM con la clave '7', '2' y '3'
#rom 0x2100={'7','2','3'} 

void main() {
   char k;
   int i;
   char data[3], clave[3];  // Matrices para guardar la clave introducida y la de la EEPROM

   lcd_init();              // Inicializa el LCD
   kbd_init();              // Inicializa el teclado
   port_b_pullups(TRUE);    // Habilita resistencias pull-up en el Puerto B

   while (TRUE) {
      i = 0; // Posición de la matriz
      printf(lcd_putc, "\fpulsar tecla 1\n"); // Solicita el primer dato

      // Bucle para leer los tres dígitos de la clave
      while(i <= 2) {
         k = kbd_getc();    // Lee el teclado
         
         if (k != 0) {      // Si se ha pulsado alguna tecla
            data[i] = k;    // Se guarda en la posición correspondiente
            i++;
            printf(lcd_putc, "\fpulsar tecla %u\n", i + 1); // Solicita el siguiente dato
         }
      }

      // Lee los datos guardados en la EEPROM y los pasa a la matriz 'clave'
      for (i = 0; i <= 2; i++) {
         clave[i] = read_eeprom(i);
      }

      // Compara los datos introducidos con la clave de la EEPROM
      if ((data == clave) && (data[4] == clave[4]) && (data[5] == clave[5])) {
         printf(lcd_putc, "\fPuerta Abierta");
         output_high(PIN_A0); // Si es igual, da un pulso al relé
         delay_ms(500);
         output_low(PIN_A0);
      } else {
         printf(lcd_putc, "\fPuerta Cerrada"); // Clave errónea
      }
      
      delay_ms(1000); // Tiempo de espera antes de reiniciar el ciclo
   }
}
