#include <16F876.h>
#fuses XT, NOWDT, NOPROTECT, NOLVP
#use delay(clock= 4000000) // Reloj de 4 MHz
#include <lcd.c>           // Librería para el LCD
#define use_portb_kbd      // Tuve que agregar esta linea porque daba error en kbd.c por no estar declarado antes
#include <kbd.c>           // Librería para el teclado

void main() {
   char k;
   int x;

   lcd_init();             // Inicializa el LCD
   kbd_init();             // Inicializa el teclado
   port_b_pullups(TRUE);   // Habilita resistencias pull-up en el Puerto B
   lcd_putc("\fListo...\n");

   while (TRUE) {
      k = kbd_getc();      // Lee el teclado
      x = k - 48;          // Conversión de ASCII a valor numérico

      if (k != 0) {        // Si se ha pulsado una tecla
         if (k == '*') {
            lcd_putc('\f'); // Limpia la pantalla si se pulsa '*'
         } else {
            lcd_putc(k);    // Imprime el carácter pulsado
            delay_ms(500);

            // Visualización en formato carácter
            printf(lcd_putc, "\f Car=%c", k);
            delay_ms(500);

            // Visualización en formato valor ASCII (entero sin signo)
            printf(lcd_putc, "\f Car=%u", k);
            delay_ms(500);

            // Visualización del valor numérico real
            printf(lcd_putc, "\f Num=%u", x);
            delay_ms(500);

            lcd_putc("\fListo...\n");
         }
      }
   }
}

