# Práctica Final de Estructura de Datos: Sistema de Matrículas
## Desarrolladores
- Hugo Baños Cabrera
- Rubén

## ¿Qué hemos realizado?

Se ha realizado un sistema básico de matriculación con las medidas básicas que se pedían del proyecto final.
Permite mediante una consola interactiva:

- Añadir y eliminar alumnos.
- Añadir y eliminar asignaturas.
- Listar alumnos (Nombre | ID).
- Listar asignaturas (Nombre).
- Matricular y desmatricular a un alumno de una asignatura.
- Listar alumnos matriculados en una asignatura concreta.
- Salir del sistema.

Cada opción tiene un código concreto que se deberá teclear por consola y son los siguientes:

- Añadir un alumno | **3**
- Eliminar un alumno | **4**
- Añadir una asignatura | **5**
- Eliminar una asignatura | **6** 
- Listar alumnos | **1**
- Listar asignaturas | **2**
- Matricular a un alumno de una asignatura | **8** 
- Desmatricular a un alumno de una asignatura | **9**
- Listar alumnos matriculados en una asignatura concreta | **7**
- Salir del sistema | **0**

## Reparto del trabajo

### Hugo Baños Cabrera
- Generación del repositorio de GitHub y sus correspondientes ramas.
- Código íntegro del programa.
- Depuración del programa.
- MakeFile.
- Creación del README, así como su versión LITE en formato TXT.

### Rubén
- Esqueleto del proyecto
- Cálculo de eficiencias
- Pequeñas aportaciones dentro del repositorio.

## Si hay algo que no funciona correctamente

Todo funciona correctamente, tal y como se espera. En las entradas de enteros no se permite otra cosa más que enteros y en las entradas de texto se permite el uso de carácteres alfanuméricos.

## Si se ha usado algún LLM: cuál, cómo y porqué

Se ha utlizado ChatGPT para la comprensión de distintas técnicas empleadas en el proyecto y como herramienta guía para el autoaprendizaje.
Ha sido utilizado sobretodo para resolver el problema de los errores al depurar valores incorrectos introducidos en el programa y ver como es posible
usar JSON como archivo para introducir alumnos y asignaturas base como se pide en los ejercicios. Nuestra razón para utilizar este tipo de ficheros sobre los archivos
de texto plano se basa en la facilidad y legibilidad de estos mismos y las facilidades que encontramos a la hora "picar" código.

Se da fé de que solo se ha utilizado con fines autodidácticos y el código introducido ha sido completamente a mano incluso en los problemas anteriormente redactados donde
si ha sido utilizado de forma íntegra.

Se ha instalado un lector de JSON por comodidad y porque no lo tiene el lenguaje de forma nativa.
sudo apt install nlohmann-json3-dev