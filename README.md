# Práctica Final de Estructura de Datos: Sistema de Matrículas
## Desarrolladores
- Hugo Baños Cabrera
- Reuben Alan Goldsborough Buick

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

### Reuben Alan Goldsborough Buick
- Esqueleto del proyecto
- Cálculo de eficiencias
- Pequeñas aportaciones dentro del repositorio.
- Generacion del doxyfile

## Análisis de eficiencia

### Inserción y búsqueda en set y en map.

- Uso de inserción de set

        n = nº de asignaturas de set 'asignaturas'

        Complejidad total 

        O(log(n))

- Uso de la inserción en el map estudiantes

        n = nº de estudiantes de map 'estudiantes'

        Complejidad total 

        O(log(n))

- Uso de la inserción en el map matriculas 

        n = nº de asignaturas de map 'matriculas'

        m = nº de estudiantes matriculados en la asignatura consultada (tamaño de el set dentro de asignatura)

        Complejidad total O(log(n) + log(m))

- Uso de busqueda de set y map.

        n = nº de asignaturas de map 'matriculas'
    
        m = nº de estudiantes matriculados en la asignatura consultada (tamaño de el set dentro de asignatura)
    
        k = nº de estudiantes totales (tamaño del map 'estudiantes')
    
        Complejidad total: O(log n + m · log k)
    
        Si m = 0 --> O(log n)
    
        Si m > 0 --> O(m · log k)


### Impacto del uso de estas estructuras de datos en la escalabilidad del sistema.
	
En cuanto a la inserción y la busqueda escalan bien con una eficiencia logaritmica,
porque al duplicar n solo sumaremos 1 al coste, porque en base 2 : log2(2N) = 1 + log2(N). 
 
El listado escala linealmente con eficiencia O(n).Esto es inevitable para mostrar N elementos hay que recorrelos todos.

Para nuestro sistema tambien se podria considerar el uso de un vector, en cuanto a la inserción veriamos una eficiencia de O(1) amortizado en el push_back pero tendriamos
una eficiencia de O(n log(n)) para la ordenacion, si se hace un sort una sola vez al final de la inserción. Además, el vector no garantiza la unicidad de forma intrínseca, habría que comprobarla manualmente en cada inserción recorrido von eficiencia O(n) , esto significa un aumento al de coste de desarrollo y riesgo de errores.

Para este sistema tiene mas sentido usar set y map por su buena escalabilidad y su implementación intrínseca de ordenacion y elementos unicos.  
	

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

## Fuentes que se han usado para el desarrollo de la practica

Elementos didacticos del Profesor Miguel García Silvente (Presentaciones de clase).
cplusplus.com .