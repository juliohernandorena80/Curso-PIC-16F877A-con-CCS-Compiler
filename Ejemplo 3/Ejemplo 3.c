#include <16F876.h>
#fuses XT, NOWDT
#use delay(clock=4000000)
#include <lcd.c>
#use standard_io(C)
#use standard_io(A)

// Asigna un valor numérico a cada elemento del menú
enum funciones {med, cal, ini}; 
// med = 0, cal = 1, ini = 2

void medir(void) { // Función de medir
   // Alterna el estado del pin C0
   output_toggle(pin_C0);
}

void calibrar(void) { // Función de calibrar
   // Alterna el estado del pin C1
   output_toggle(pin_C1);
}

void inicializar(void) { // Función de inicializar
   // Alterna el estado del pin C2
   output_toggle(pin_C2);
}

// Función encargada de ejecutar la acción según el ítem seleccionado
void run_func(int numfunc) {
   switch(numfunc) {
      case med:
         medir();
         break;
      case cal:
         calibrar();
         break;
      case ini:
         inicializar();
         break;
   }
}

void main() {
   char item = 0;      // Índice del menú actual
   char n_menus = 3;   // Número total de funciones
   lcd_init();         // Inicializa la pantalla LCD

   while (1) {
      // Detecta el botón de selección (cambio de ítem)
      if (input(PIN_A0) == 1) {
         item++; 
         delay_ms(300); // Retardo para evitar rebotes
         lcd_putc('\f'); // Limpia la pantalla al cambiar
      }

      // Reinicia el índice si supera el número de opciones
      if (item > (n_menus - 1)) {
         item = 0;
      }

      // Visualización del menú en el LCD
      switch (item) {
         case 0:
            lcd_gotoxy(1,1);
            printf(lcd_putc, "MEDIR");
            lcd_gotoxy(1,1);
            break;
         case 1:
            printf(lcd_putc, "CALIBRAR");
            lcd_gotoxy(1,1);
            break;
         case 2:
            printf(lcd_putc, "INICIALIZAR");
            lcd_gotoxy(1,1);
            break;
      }

      // Detecta el botón de ejecución (PIN_A1)
      if (input(PIN_A1) == 1) {
         delay_ms(200);
         run_func(item); // Llama a la función correspondiente
      }
   }
}
