# 🚀 Curso de Microcontroladores PIC16F877A con CCS C Compiler
> **Guía Práctica y Estructura Completa de Proyectos** basada en el libro *"Compilador C CCS y simulador Proteus para microcontroladores PIC"* de **Eduardo García Breijo**.

Este repositorio contiene la organización estructurada, códigos fuentes en C (**CCS C Compiler / PCW**) y archivos de simulación en **Proteus VSM** de todos los ejemplos y proyectos del libro.

---

## 📂 Estructura General del Repositorio

El repositorio está organizado por capítulos temáticos. Cada carpeta de ejemplo contiene:
* 📄 **`main.c`**: Código fuente en C comentado y configurado para compilar en CCS C.
* 🔬 **`esquematico.pdsprj`**: Archivo de simulación interactiva para Proteus VSM.
* 📝 **`README.md`**: Explicación técnica del hardware, librerías y lógica del código.

```text
.
├── 📁 Capitulo_03_Entradas_y_Salidas_Digitales/
│   ├── 📁 Ejemplo_01_Blinker/
│   ├── 📁 Ejemplo_02_Contador_099_7Seg_Multiplexado/
│   ├── 📁 Ejemplo_03_Menu_LCD_Pulsador/
│   └── 📁 Ejemplo_04_Pantalla_Grafica_GLCD/
├── 📁 Capitulo_04_Temporizadores_e_Interrupciones/
│   ├── 📁 Ejemplo_01_Interrupcion_Externa_RB0/
│   ├── 📁 Ejemplo_02_Temporizacion_Exacta_Timer0/
│   ├── 📁 Ejemplo_03_Largo_Alcance_Timer1/
│   ├── 📁 Ejemplo_04_Medicion_Ancho_Pulso/
│   ├── 📁 Ejemplo_05_Teclado_Matricial_LCD/
│   ├── 📁 Ejemplo_06_Cerradura_Seguridad_EEPROM/
│   └── 📁 Ejemplo_07_PWM_Software_Motor_CC/
├── 📁 Capitulo_05_Convertidor_Analogico_Digital_ADC/
│   ├── 📁 Ejemplo_01_Lectura_Tension_ADC_LCD/
│   ├── 📁 Ejemplo_02_Termometro_NTC_LCD/
│   ├── 📁 Ejemplo_03_Estacion_Barometro_MPX4115A/
│   └── 📁 Ejemplo_04_Adquisicion_Tensiones_Negativas/
├── 📁 Capitulo_06_Modulo_CCP_Captura_Comparacion_PWM/
│   ├── 📁 Ejemplo_01_Modo_Captura_Frecuencimetro/
│   ├── 📁 Ejemplo_02_Modo_Comparacion_Generador_2kHz/
│   └── 📁 Ejemplo_03_Modo_PWM_Hardware_Motor_CC/
├── 📁 Capitulo_07_Comunicacion_Serial_USART_I2C/
│   ├── 📁 Ejemplo_01_USART_Punto_A_Punto_entre_PICs/
│   ├── 📁 Ejemplo_02_RS232_PC_MAX232/
│   ├── 📁 Ejemplo_03_Transmision_I2C_Maestro_Esclavo/
│   ├── 📁 Ejemplo_04_EEPROM_Serie_I2C_24LC512/
│   └── 📁 Ejemplo_05_Sistema_Multibus_I2C_RTC_DS1621/
├── 📁 Capitulo_08_Gama_Alta_PIC18/
│   └── 📁 Ejemplo_01_Reloj_Digital_PIC18F4520/
├── 📁 Capitulo_09_Sistemas_Operativos_Tiempo_Real_RTOS/
│   └── 📁 Ejemplo_01_Control_PID_Multitarea_CCS_RTOS/
├── 📁 Capitulo_10_Comunicacion_USB/
│   └── 📁 Ejemplo_01_Interfaz_USB_CDC_PIC18F4550/
└── 📄 README.md
```

---

## 🛠️ Requisitos de Software y Herramientas

* **Compilador:** CCS C Compiler (PCWHD) v4.x / v5.x
* **Simulador:** Proteus VSM (ISIS) v8.x o superior
* **Programador Físico:** Microchip PicKit 3 / PicKit 4 (con software standalone o MPLAB IPE)
* **Microcontroladores principales:** `PIC16F877A`, `PIC16F876`, `PIC18F4520`, `PIC18F4550`

---

## 📋 Catálogo Detallado de Ejemplos

### 🔹 Capítulo 3: Entradas y Salidas Digitales (E/S)
| Carpeta | Descripción Técnica | Periféricos / Componentes |
| :--- | :--- | :--- |
| `Ejemplo_01_Blinker` | Parpadeo básico de LED y control discreto de pines con `output_high()` / `output_low()`. | LEDs, Resistencia |
| `Ejemplo_02_Contador_099_7Seg_Multiplexado` | Contador de 0 a 99 multiplexado en tiempo mediante tabla de constantes (`CONST byte`). | Double 7-Seg Cátodo Común, Transistores |
| `Ejemplo_03_Menu_LCD_Pulsador` | Menú interactivo navegable con pulsadores y estados analizados con `switch-case`. | Display LCD 16x2 (`lcd.c`), Pulsadores |
| `Ejemplo_04_Pantalla_Grafica_GLCD` | Manejo de display gráfico monocromático KS0108 y trazado de formas geométricas. | GLCD 128x64 (`glcd.c`) |

### 🔹 Capítulo 4: Temporizadores e Interrupciones
| Carpeta | Descripción Técnica | Periféricos / Componentes |
| :--- | :--- | :--- |
| `Ejemplo_01_Interrupcion_Externa_RB0` | Detección de flancos externos rápidos con la directiva `#int_EXT`. | Pulsador, LED, RB0/INT |
| `Ejemplo_02_Temporizacion_Exacta_Timer0` | Generación de bases de tiempo precisas con el Timer 0 y desbordes con `#int_TIMER0`. | Timer 0 |
| `Ejemplo_03_Largo_Alcance_Timer1` | Conteo de tiempo prolongado en modo consulta (polling) con Timer 1. | Timer 1 |
| `Ejemplo_04_Medicion_Ancho_Pulso` | Medidor de duración de impulsos en microsegundos usando Timer 1 e interrupción externa. | Timer 1, LCD 16x2 |
| `Ejemplo_05_Teclado_Matricial_LCD` | Lectura de teclado 4x4 con `kbd.c` (`port_b_pullups(TRUE)`) y muestra en caracteres/ASCII/número. | Teclado Matricial, LCD 16x2 |
| `Ejemplo_06_Cerradura_Seguridad_EEPROM` | Control de acceso con clave de 3 dígitos guardada en EEPROM interna (`#rom 0x2100`). | Teclado, EEPROM, Relé |
| `Ejemplo_07_PWM_Software_Motor_CC` | Modulación PWM por software mediante bucles para ajustar velocidad de motor CC. | MOSFET 2SK1058, Motor CC |

### 🔹 Capítulo 5: Convertidor Analógico a Digital (ADC)
| Carpeta | Descripción Técnica | Periféricos / Componentes |
| :--- | :--- | :--- |
| `Ejemplo_01_Lectura_Tension_ADC_LCD` | Lectura de canal `AN0` a 10 bits (`0-1023`) y conversión a voltaje (`0.00V-5.00V`). | Potenciómetro, LCD 16x2 |
| `Ejemplo_02_Termometro_NTC_LCD` | Medición de temperatura con termistor NTC en divisor de tensión y cálculo de curva. | Sensor NTC NTSA0WB203, LCD |
| `Ejemplo_03_Estacion_Barometro_MPX4115A` | Estación de presión atmosférica y altitud usando sensor piezoresistivo. | Sensor MPX4115A, LCD 16x2 |
| `Ejemplo_04_Adquisicion_Tensiones_Negativas` | Acondicionamiento de señal con offset para muestreo de CA sin dañar el PIC. | Amplificador Operacional, ADC |

### 🔹 Capítulo 6: Módulo CCP (Captura, Comparación y PWM)
| Carpeta | Descripción Técnica | Periféricos / Componentes |
| :--- | :--- | :--- |
| `Ejemplo_01_Modo_Captura_Frecuencimetro` | Registro automático del Timer 1 ante flancos en el pin `RC2/CCP1` (`#int_ccp1`). | CCP1, Timer 1 |
| `Ejemplo_02_Modo_Comparacion_Generador_2kHz` | Generación de onda cuadrada de 2 kHz por coincidencia entre Timer 1 y `CCPR1`. | CCP1, Timer 1 |
| `Ejemplo_03_Modo_PWM_Hardware_Motor_CC` | Control de velocidad por PWM por hardware utilizando el Timer 2 (`PR2`). | CCP1, Timer 2, Driver L293D |

### 🔹 Capítulo 7: Transmisión Serie (USART e I2C)
| Carpeta | Descripción Técnica | Periféricos / Componentes |
| :--- | :--- | :--- |
| `Ejemplo_01_USART_Punto_A_Punto_entre_PICs` | Comunicación RS232 asíncrona entre dos PICs con interrupción por recepción `#int_RDA`. | USART (TX/RX), LCD 16x2 |
| `Ejemplo_02_RS232_PC_MAX232` | Interfaz serie bidireccional entre PIC y PC con adaptador de niveles MAX232 / COMPIM. | MAX232, Terminal Virtual |
| `Ejemplo_03_Transmision_I2C_Maestro_Esclavo` | Protocolo síncrono I2C básico usando `#use i2c(MASTER)` y funciones `i2c_write`/`i2c_read`. | Bus I2C (SDA/SCL) |
| `Ejemplo_04_EEPROM_Serie_I2C_24LC512` | Escritura y lectura de datos en memoria EEPROM externa I2C de 512 kbits. | EEPROM M24512 / 24LC512 |
| `Ejemplo_05_Sistema_Multibus_I2C_RTC_DS1621` | Proyecto integrador con sensor de temperatura DS1621, RTC DS1307, EEPROM y RS232. | DS1621, DS1307, M24512, LCD |

### 🔹 Capítulos 8, 9 y 10: Temas Avanzados
| Carpeta | Descripción Técnica | Periféricos / Componentes |
| :--- | :--- | :--- |
| `Ejemplo_01_Reloj_Digital_PIC18F4520` | Reloj digital con interrupciones de alta prioridad en la familia PIC18. | PIC18F4520, Displays 7-Seg |
| `Ejemplo_01_Control_PID_Multitarea_CCS_RTOS` | Sistema operativo en tiempo real (`#use rtos`) con tareas concurrentes (PID, LCD, Teclado). | CCS RTOS, Motor CC |
| `Ejemplo_01_Interfaz_USB_CDC_PIC18F4550` | Puerto COM virtual USB utilizando la librería `usb_cdc.h` para telemetría. | PIC18F4550, Puerto USB |

---

## 🚀 Cómo Empezar

1. **Clonar el repositorio:**
   ```bash
   git clone <URL_DE_TU_REPOSITORIO>
   ```
2. **Abrir el proyecto en CCS C Compiler:**
   * Abre CCS C (PCW).
   * Navega hasta la carpeta del ejemplo deseado y abre el archivo `main.c`.
   * Presiona `Compile` (`F9`) para generar el archivo ejecutable `.hex`.
3. **Simular en Proteus:**
   * Abre el archivo `.pdsprj` en Proteus VSM.
   * Haz doble clic sobre el microcontrolador PIC.
   * Asigna el archivo `.hex` compilado en la propiedad *Program File*.
   * Presiona **Play** para iniciar la simulación.

---

## 👨‍🏫 Créditos y Referencias
* **Autor de los proyectos:** Eduardo García Breijo (*"Compilador C CCS y simulador Proteus para microcontroladores PIC"*, Editorial Marcombo / Alfaomega).
* **Mantenedor del Repositorio:** Julio Hernandorena (`juliohernandorena80`).
