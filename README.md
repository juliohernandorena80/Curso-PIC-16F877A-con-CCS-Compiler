<div align="center">

# 🔌 Curso PIC16F877A con CCS C Compiler y Proteus VSM

**Material práctico, código fuente y simulaciones para la cátedra Electrónica Digital III**  
*IPET 250 "Dr. Juan Bialet Massé" · Basado en la obra de Eduardo García Breijo*

<p>
  <img src="https://img.shields.io/badge/MCU-PIC16F877A%20%2F%20PIC16F876-blue?style=for-the-badge&logo=microchip&logoColor=white" alt="MCU">
  <img src="https://img.shields.io/badge/Compilador-CCS%20C%20(PCWHD)-00599C?style=for-the-badge&logo=c&logoColor=white" alt="CCS C">
  <img src="https://img.shields.io/badge/Simulador-Proteus%20VSM-00A859?style=for-the-badge&logo=circuitverse&logoColor=white" alt="Proteus VSM">
  <img src="https://img.shields.io/badge/Nivel-Educativo%20T%C3%A9cnico-orange?style=for-the-badge" alt="Nivel">
  <img src="https://img.shields.io/badge/Licencia-MIT-lightgrey?style=for-the-badge" alt="Licencia">
</p>

[Sobre el Curso](#-sobre-el-curso) •
[Flujo de Trabajo](#-flujo-de-trabajo) •
[Índice de Capítulos](#-índice-de-capítulos) •
[Estructura del Repo](#-estructura-del-repositorio) •
[Inicio Rápido](#-inicio-rápido)

</div>

---

## 📖 Sobre el Curso

Este repositorio centraliza los ejemplos, librerías modificadas (`lcd.c`, `kbd.c`) y esquemáticos de simulación en **ISIS de Proteus VSM** para el aprendizaje de microcontroladores de gama media (familia **PIC16F87x**) y su transición a gama alta (**PIC18**) programados en lenguaje C con el compilador **CCS C**[cite: 271].

> [!NOTE]
> El contenido teórico y los ejercicios están basados en el libro *"Compilador C CCS y Simulador PROTEUS para Microcontroladores PIC"* de **Eduardo García Breijo**[cite: 271].

---

## 🔄 Flujo de Trabajo

Cada práctica sigue el ciclo de desarrollo y depuración integrado entre CCS C y Proteus VSM:

```mermaid
flowchart LR
    A[Código Fuente main.c] --> B[Compilador CCS C]
    B --> C[Generación de .HEX / .COF]
    C --> D[Carga en ISIS Proteus VSM]
    D --> E{¿Funciona según lo esperado?}
    E -- Sí --> F[Documentar y hacer Commit]
    E -- No --> G[Depurar en Source Code / Watch]
    G --> A
```

---

## 📚 Índice de Capítulos

| Capítulo | Tema Principal | Periféricos y Conceptos Clave |
| :---: | :--- | :--- |
| **01** | **ISIS de Proteus VSM** | Captura de esquemáticos, buses, etiquetas y depuración (`.cof`, `.hex`)[cite: 271] |
| **02** | **Compilador CCS C** | Tipos de datos, operadores, directivas (`#fuses`, `#use`), *Project Wizard*[cite: 271] |
| **03** | **La Gestión de los Puertos** | Registros `TRISx`/`PORTx`, `FAST_IO`, LCD alfanumérico, GLCD y teclado 3x4[cite: 271] |
| **04** | **Interrupciones y Temporizadores** | `RB0/INT`, `TIMER0`, `TIMER1`, `TIMER2`, *prescaler*, *postscaler* y *polling*[cite: 271] |
| **05** | **Convertidor Analógico - Digital (ADC)** | Módulos `ADCON0`/`ADCON1`, resolución 10 bits, justificación, sensores[cite: 271] |
| **06** | **Módulo CCP (Captura, Comparación y PWM)** | Medición de pulsos, generación de ondas, control PID y `set_pwm1_duty()`[cite: 271] |
| **07** | **Transmisión Serie** | USART/SCI, norma RS-232 (`COMPIM`), bus síncrono SSP e interfaz I2C[cite: 271] |
| **08** | **Gama Alta - PIC18** | Organización de memoria, arquitectura Harvard, contador de programa[cite: 271] |

---

## 📂 Estructura del Repositorio

<details>
<summary><b>Haz clic aquí para desplegar el árbol de directorios estándar</b></summary>

```text
Curso-PIC-16F877A-con-CCS-Compiler/
├── Capitulo_01_ISIS_Proteus_VSM/
├── Capitulo_02_Compilador_CCS_C/
├── Capitulo_03_Gestion_de_Puertos/
│   ├── Ejemplo_01_LED_Pulsador/
│   │   ├── main.c
│   │   ├── esquematico.pdsprj
│   │   └── README.md
│   └── Ejemplo_03_Menu_LCD/
├── Capitulo_04_Interrupciones_y_Temporizadores/
├── Capitulo_05_Convertidor_Analogico_Digital/
├── Capitulo_06_Modulo_CCP_PWM/
├── Capitulo_07_Transmision_Serie/
├── Capitulo_08_Gama_Alta_PIC18/
├── .gitignore
└── README.md
```

</details>

---

## 🚀 Inicio Rápido

1. **Clonar el repositorio:**
   ```bash
   git clone [https://github.com/tu-usuario/Curso-PIC-16F877A-con-CCS-Compiler.git](https://github.com/tu-usuario/Curso-PIC-16F877A-con-CCS-Compiler.git)
   cd Curso-PIC-16F877A-con-CCS-Compiler
   ```
2. **Abrir y compilar en CCS C:**
   - Abre el archivo `main.c` de la práctica deseada en CCS C (PCWHD).
   - Verifica las directivas `#include <16F877A.h>` (o `<16F876.h>` según el ejemplo), `#fuses` y `#use delay(clock=4000000)`.
   - Compila con **F9** para generar los archivos `.hex` y `.cof`.
3. **Simular en Proteus VSM:**
   - Abre el archivo `.pdsprj` de la carpeta correspondiente.
   - Haz doble clic sobre el microcontrolador, selecciona el archivo `.cof` (recomendado para depurar línea a línea) o `.hex` en *Program File* y asegúrate de que la frecuencia coincida con la directiva `#use delay`.

> [!TIP]
> Para depurar el código C paso a paso dentro de Proteus, carga el archivo `.cof` en lugar del `.hex` y abre la ventana **Debug → PIC CPU Source Code**.

> [!WARNING]
> Al trabajar con **LCD** o **Teclado** en puertos distintos al puerto D o B (por ejemplo, `PORTC`), recuerda revisar las modificaciones indicadas en el `README.md` de la práctica sobre el archivo `lcd.c`.

---

## 🤝 Contribuciones y Soporte

Este repositorio es mantenido con fines educativos para estudiantes y docentes. Si encuentras un error en algún cálculo, esquemático o código, abre un *Issue* o envía un *Pull Request* describiendo la mejora.

<div align="center">
  <sub>Hecho con 💙 para el aprendizaje de Sistemas Embebidos</sub>
</div>