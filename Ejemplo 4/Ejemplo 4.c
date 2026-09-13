#include <16F877.h>
#fuses HS,NOWDT,NOPROTECT,NOLVP
#use delay(clock=20000000) // Reloj de 20 MHz
#include <HDM64GS12.c>      // Driver para el LCD gráfico
#include <graphics.c>       // Librería de funciones gráficas
#use standard_io(a)

void main() {
   // Definición de etiquetas de texto
   CHAR A5[] ="A5";
   CHAR A4[] ="A4";
   CHAR A3[] ="A3";
   CHAR A2[] ="A2";
   CHAR A1[] ="A1";
   CHAR A0[] ="A0";
   CHAR IN[] ="PUERTO A";

   glcd_init(ON); // Inicializa el LCD gráfico en modo encendido

   // Dibuja las etiquetas de texto en posiciones específicas (x, y)
   glcd_text57(33, 30, A5, 1, 1);
   glcd_text57(49, 30, A4, 1, 1);
   glcd_text57(65, 30, A3, 1, 1);
   glcd_text57(81, 30, A2, 1, 1);
   glcd_text57(97, 30, A1, 1, 1);
   glcd_text57(113, 30, A0, 1, 1);
   glcd_text57(30, 5, IN, 2, 1); // Título "PUERTO A" más grande

   while(1) {
      // Verifica el estado de cada pin y dibuja el rectángulo correspondiente
      // Si la entrada es 0, el rectángulo se rellena (on); si es 1, se borra el relleno (off)
      
      // Pin A5
      if (input_state(PIN_A5) == 0)
         glcd_rect(32,40,46,60,1,1);
      else
         glcd_rect(32,40,46,60,1,0);
      glcd_rect(32,40,46,60,0,1); // Dibuja solo el contorno

      // Pin A4
      if (input_state(PIN_A4) == 0)
         glcd_rect(48,40,62,60,1,1);
      else
         glcd_rect(48,40,62,60,1,0);
      glcd_rect(48,40,62,60,0,1);

      // Pin A3
      if (input_state(PIN_A3) == 0)
         glcd_rect(64,40,78,60,1,1);
      else
         glcd_rect(64,40,78,60,1,0);
      glcd_rect(64,40,78,60,0,1);

      // Pin A2
      if (input_state(PIN_A2) == 0)
         glcd_rect(80,40,94,60,1,1);
      else
         glcd_rect(80,40,94,60,1,0);
      glcd_rect(80,40,94,60,0,1);

      // Pin A1
      if (input_state(PIN_A1) == 0)
         glcd_rect(96,40,110,60,1,1);
      else
         glcd_rect(96,40,110,60,1,0);
      glcd_rect(96,40,110,60,0,1);

      // Pin A0
      if (input_state(PIN_A0) == 0)
         glcd_rect(112,40,126,60,1,1);
      else
         glcd_rect(112,40,126,60,1,0);
      glcd_rect(112,40,126,60,0,1);

      delay_ms(400); // Tiempo de actualización
   }
}
