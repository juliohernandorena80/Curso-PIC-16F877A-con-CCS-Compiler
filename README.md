<div align="center">

# 🚀 PIC16F877A - Simulaciones en Proteus y Código C (CCS Compiler)

[![GitHub release](https://img.shields.io/badge/Versión-1.0.0-blue.svg?style=for-the-badge&logo=git)](https://github.com/)
[![Licencia](https://img.shields.io/badge/Licencia-MIT-green.svg?style=for-the-badge&logo=open-source-initiative)](LICENSE)
[![Microcontrolador](https://img.shields.io/badge/MCU-PIC16F877A-orange.svg?style=for-the-badge&logo=microchip)](https://www.microchip.com/)
[![Compilador](https://img.shields.io/badge/Compilador-CCS%20C-red.svg?style=for-the-badge&logo=c)](https://www.ccsinfo.com/)
[![Simulador](https://img.shields.io/badge/Simulador-Proteus%208.6%2B-purple.svg?style=for-the-badge&logo=cpuid)](https://www.labcenter.com/)

*Una colección completa de prácticas, esquemáticos y códigos fuente orientados al aprendizaje de sistemas embedded basados en el libro del profesor **Eduardo García Breijo**.*

</div>

---

## 📖 Tabla de Contenidos

- [✨ Acerca del Repositorio](#-acerca-del-repositorio)
- [📚 Referencia Bibliográfica](#-referencia-bibliográfica)
- [🛠️ Herramientas y Requisitos](#️-herramientas-y-requisitos)
- [📂 Estructura del Repositorio](#-estructura-del-repositorio)
- [🚀 Guía de Uso Rápido](#-guía-de-uso-rápido)
- [🤝 Contribución](#-contribución)
- [📄 Licencia](#-licencia)

---

## ✨ Acerca del Repositorio

Este repositorio está diseñado para estudiantes, entusiastas e ingenieros que desean dominar el desarrollo de sistemas embebidos utilizando el microcontrolador de 8 bits **PIC16F877A**. Contiene proyectos prácticos validados que integran simulaciones electrónicas mediante **Proteus ISIS** y código fuente escrito en lenguaje C utilizando el **CCS C Compiler**.

Cada carpeta de práctica está estructurada de forma modular e independiente para facilitar la comprensión teórica y la experimentación práctica directa.

---

## 📚 Referencia Bibliográfica

Los códigos y esquemáticos contenidos en este espacio siguen fielmente la metodología, ejemplos y estructura didáctica planteada en las obras del prestigioso autor **Eduardo García Breijo** sobre microcontroladores PIC y su programación en C.

> *"La mejor forma de aprender electrónica y programación de microcontroladores es simulando, probando y modificando el código paso a paso."*

---

## 🛠️ Herramientas y Requisitos

Para ejecutar, modificar y compilar los proyectos de este repositorio de manera exitosa, necesitarás contar con el siguiente software instalado en tu equipo:

| Herramienta | Versión Recomendada | Propósito |
| :--- | :---: | :--- |
| **[Proteus Professional](https://www.labcenter.com/)** | 8.6 o superior | Simulación de circuitos esquemáticos. |
| **[CCS C Compiler (PICC)](https://www.ccsinfo.com/)** | 5.x / 6.x | Compilación del código fuente en C a archivo `.hex`. |
| **[MPLAB IDE](https://www.microchip.com/)** *(Opcional)* | v8.92 o X IDE | Entorno de desarrollo para gestión y depuración avanzada. |

---

## 📂 Estructura del Repositorio

La organización de los archivos sigue un orden numérico estricto alineado con los capítulos del libro guía:

```text
📦 PIC16F877A-Garcia-Breijo
 ┣ 📂 01-Entradas-Salidas-Digitales
 ┃ ┣ 📄 ejercicio1.c
 ┃ ┣ 📄 ejercicio1.hex
 ┃ ┗ 🔌 circuito1.pdsprj
 ┣ 📂 02-Interrupciones-Y-Timers
 ┃ ┣ 📄 ejercicio2.c
 ┃ ┣ 📄 ejercicio2.hex
 ┃ ┗ 🔌 circuito2.pdsprj
 ┣ 📂 03-Convertidor-AD
 ┃ ┣ 📄 ejercicio3.c
 ┃ ┣ 📄 ejercicio3.hex
 ┃ ┗ 🔌 circuito3.pdsprj
 ┣ 📂 04-Comunicacion-Serial-UART
 ┃ ┣ 📄 ejercicio4.c
 ┃ ┣ 📄 ejercicio4.hex
 ┃ ┗ 🔌 circuito4.pdsprj
 ┣ 📄 .gitignore
 ┗ 📖 README.md
```

---

## 🚀 Guía de Uso Rápido

Sigue estos sencillos pasos para poner en marcha cualquier simulación:

1. **Clona o descarga** el repositorio en tu ordenador:
   ```bash
   git clone https://github.com/tu-usuario/tu-repositorio.git
   ```
2. **Abre el entorno de desarrollo CCS C Compiler** y carga el archivo `.c` ubicado dentro de la carpeta del capítulo o práctica que desees probar.
3. **Compila el código** para verificar que se genere correctamente el archivo `.hex`.
4. **Abre Proteus Professional** y carga el archivo de proyecto correspondiente con extensión `.pdsprj`.
5. Asegúrate de que el componente **PIC16F877A** en Proteus esté apuntando al archivo `.hex` recién generado (haciendo doble clic sobre el microcontrolador y seleccionando la ruta del archivo hexadecimal).
6. ¡Presiona el botón de **Play (▶️)** en Proteus y observa la simulación en funcionamiento!

---

## 🤝 Contribución

¡Las contribuciones, correcciones y nuevas implementaciones basadas en el libro son totalmente bienvenidas! 

1. Realiza un **Fork** del proyecto.
2. Crea tu rama de características (`git checkout -b feature/NuevaPractica`).
3. Realiza el commit de tus cambios (`git commit -m 'Agregada práctica de PWM'`).
4. Sube la rama (`git push origin feature/NuevaPractica`).
5. Abre un **Pull Request**.

---

## 📄 Licencia

Este proyecto se distribuye bajo los términos de la licencia **MIT**. Consulta el archivo [LICENSE](LICENSE) para más detalles.

---

<div align="center">
  <sub>Desarrollado con ❤️ para la comunidad de sistemas embebidos y microcontroladores PIC.</sub>
</div>
