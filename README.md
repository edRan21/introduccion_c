<h1> Ruta de aprendizaje a dominar el lenguaje de C </h1>
<h2> Introducción a la Programacioń en C</h2>
<p> Autores. Diego Rodíguez-Losada Gonzáles, Javier Muñoz Cano & Cecilia García Cena</p>

<h3> Capitulo 1. Lenguajes de Programación</h3>
<p> Un lenguaje de programación es un lenguaje artificial que permite escribir un programa (conjunto de instrucciones que interpreta y ejecuta un ordenador). Por ejemplo, un sistema operativo, un navegador de Internet o un procesador de textos son programas. Para que un ordenador pueda “entender” y hacer lo que dice un programa, sus instrucciones tienen que estar codificadas en lenguaje binario, o lenguaje máquina, compuesto únicamente por dos símbolos: 0 y 1.
Rodríguez-Losada González, D. Muñoz Cano, J. y García Cena, C. (2022). Introducción a la programación en C: (1 ed.). Madrid, UPM Press. Recuperado de https://elibro.bibliotecabuap.elogim.com/es/ereader/bibliotecasbuap/256906?page=9.</p>

<p>Entonces, ¿por qué se programa en ensamblador si es más fácil hacerlo con lenguajes de alto nivel? La respuesta es la velocidad, ya que los programas se ejecutan más rápido. Además, se aprovechan mejor los recursos hardware del ordenador porque los programas ocupan menos espacio en la memoria.</p>

<p> los lenguajes de alto nivel permiten escribir programas sin necesidad de conocer el procesador que utiliza el ordenador. Además, el mismo programa se puede ejecutar en otro ordenador con distinto hardware si se dispone del traductor apropiado que convierta el código fuente (lo que escribe el programador) en el código binario requerido.

<h3>1.2. El lenguaje de programación C</h3>
<p>El lenguaje C fue inventado por Dennis Ritchie en los Laboratorios Bell de 1972 para ser usado con el sistema operativo UNIX, y nieto del lenguaje BCPL, creado por Martin Ritchards en los años 6o. EL nombre de Ces porque viene después del B, aunque el que sigue a C no es llama D, sino C++ (que es básicamente C al que se han añadidoclases para formar un lenguaje de programación Orientada a Objetos)</p>
<p> Hasta los años 80, aunque existían compiladores para diversos sistemas operativos y arquiecturas de ordenadores, C siguió estando ligado casi exclusivamente con UNIX. EN 1989, tras seis años de trabajo, C fue convertido en el estándar ANSI C. Los trabajos de estandarización no se detuvieron aquí y en 1999 se publicó un nuevo estándar de C conocido como C99. Por lo tanto, aunque su origen es relativamente antigui comparado con la rápida evolución de los ordenadores, C se ha mantenido en la vanguardia de los lenguajes de programación no orientado a objetos y en la actualizada sigue siendo muy popular, no sólo entre los programadores profesionales, sino también entre científicos e ingenieros que necesitan una herramienta de cálculo numérico.</p>

<i><b> C es un lenguaje de propósito general, compacto (sólo tiene 32 palabras) y fácil de aprender, que combina la programación estructurada con la eficiencia y velocidad del ensamblador. Su principal ventana es que permite programar en diferentes niveles, desde los drivers de un dispositivo hardware del ordenador hasta un sistema operativo.</b></i>

<p>Este libro realiza una introducción a C que aborda los aspectos esenciales de este lenguaje desde un enfoque eminentemente práctico haciendo especial hincapié en el manejo de las sentencias de control y en el uso de funciones, que son la base de la programación estructurada. Resolver un problema con el ordenador, mecanizar una solución, automatizar un proceso, etc. son conceptos semejantes que entrañan escribir una serie de órdenes que el ordenador debe entender y ejecutar correctamente. <b>Lo mismo que el lenguaje y los gestos permiten la comunicación entre los seres humanos, los lenguajes de programación permiten la comuni- cación del hombre con la máquina.</b>
Rodríguez-Losada González, D. Muñoz Cano, J. y García Cena, C. (2022). Introducción a la programación en C: (1 ed.). Madrid, UPM Press.</p>

<h3>Proceso de creción de un programa ejecutable</h3>
<p>El proceso de transformar un archivo de código fuente de un lenguaje de programación (como el C) a código máquina se llama construcción (build) y consta generalmente de las siguientes etapas: 
<ul> 
    <li><b>Preprocesado:</b> El fichero de código que teclea el programador es un fichero de texto, como una carta o un libro. No es entendible por el computador para su ejecución. El primer paso es el preprocesado, que procesa el archivo fuente, generando una versión del mismo (no necesariamente en el disco duro, sino en memoria) en el que se han realizado algunas tareas básicas, como sustituir algunas partes del código por otras equivalentes o analizar dependencias entre ficheros. El resultado final sigue siendo texto y todavía no es entendible por el computador.
    </li> 
    <li><b>Compilado:</b> El compilador transforma el archivo preprocesado en un archivo binario de código máquina que generalmente es visible en el disco duro (con la extensión .obj enWindows y .o en Linux). Estos archivos ya son parte del programa binario que puede ser ejecutado por el procesador. Pero son solo una parte, no es el programa completo.
    </li> 
    <li><b>Enlazado estático (“linkado”):</b> Se necesitan algunos otros fragmentos o funciones de código, que ya están compilados en código binario en librerías estáticas (con la exten- sión .lib en Windows y .a en Linux). El enlazador o linker realiza la composición del archivo ejecutable (extensión .exe en Windows, sin extensión en Linux). Los fragmentos de la librería necesarios quedan embebidos dentro del ejecutable, por lo que noes necesario adjuntar dichas librerías para su ejecución.
    </li>
    <li><b>Enlazado dinámico:</b> Cuando se comienza a ejecutar un programa binario es posible que se necesiten algunos otros fragmentos de código que no fueron enlazados en la etapa anterior y que se encuentran en las llamadas librerias dinamicas o compartidas (con extensión idll en Windows y iso en Linux). Cuando dichas librerías dinamicas se encuentran en el Sistema Operativo del computador (bastante a menudo) no es necesario distribuirlas con el ejecutable. Cuando se produce el enlazado dinamico (llevado a cabo por el sistema operativo), el programa se ha convertido ya en un proceso completo en ejecución.
    </li>
</lu>

Rodríguez-Losada González, D. Muñoz Cano, J. y García Cena, C. (2022). Introducción a la programación en C: (1 ed.). Madrid, UPM Press. Recuperado de https://elibro.bibliotecabuap.elogim.com/es/ereader/bibliotecasbuap/256906?page=11.</p>

<img src="images/diagrama.png" /> <i>Figura 1.1. Proceso de creación de un programa.</i>

<h3>1.4. Tipos de errores</h3>
<p>Los errores de un programa se pueden dividir básicamente en dos tipo, errores en tiempo de desarrollo y errores en tiempo de ejecución:</p>

<lu>
    <li><b>Errores en tiempo de desarrollo.</b> Cuando se encuentran estos errores, el archivo ejecutable no puede llegar a ser. Estos errores pueden ser su vez de dos tipos:</li>
        - Errores de sintaxis: Cuando se comete un error denominado de sintaxis en la escritura de un programa, el compilador lo detecta e informa al usuario. Es como una falta de ortografía en el programa. Estos errores son los más fáciles de detectar y subsanar.
        <br>- Errores de "linkado": El código es sintácticamente correcto, pero sin embargo falla la creación de un ejecutable porque falta algún trozo de código (por ejemplo, una librería) o se ha omitido algún archivo o función. Estos errores también son relativamente sencillos de detectar.
        En tiempo de desarrollo, el compilador también puede emitir avisos o "warnings" que informan de anomalías que no son fatales para la compilación, pero pueden ser origen de fallos en tiempo de ejecución. Los avisos no impiden la creación del ejecutable.
    <li><b>Errores en tiempo de ejecución.</b> EL ejecutable se construye correctamente, pero sin embargo falla cuando se ejecuta. La detección de estos fallos es mucho más complicada.<br> Es muy común el uso de herramientas de depuración (debugger) que permiten ejecutar un programa paso a paso, visualizando los datos internos al mismo, para analizar y descubrir los errores. Este fallo puede ser debido a diversas causas, con distintos efectos. Por ejemplo, podemos equivocarnos en una formula, con lo que el resultado será incorrecto. Pero también podemos cometer un error fatal, por ejemplo intentando acceder a datos ajenos al propio programa o intentando dividir por cero, en cuyo caso el programa suele abortar o finalizar súbitamente de forma anormal.</li>
</lu>
<h3>1.5. Ingeniería de Software</h3>
<p>La programación es solo una pequeña parte de lo que se conoce como ingeniería del software. La creación de software no es un proceso artístico realizado por un programador, y la programcion no es una tarea creativa en la que se improvisan soluciones para el problema abordado.<b> La ingeniería del software estable metodologías para el desarrollo efectivo de código, abarcando muchas áreas diferentes como análisis de requisitos, análisis del dominio del problema, diseño, implementación o programación, pruebas, validación, documentación, control de versiones, etc.</b><br> El lector debe de ser consciente que cuando programa no está sino poniendo los ladrillos de un edificio, como haría un albañil. Pero un edificio necesita un buen proyecto con un buen diseño, realizado por un arquitecto. El albañil no improvisa la colocación de ladrillos, sino que se ciñe al proyecto y lo ejecuta, siguiendo lo especificado en el mismo y con un resultado que será revisado por el jefe de obra. Igualmente, el programador tiene que seguir un proyectoy su trabajo no quedará para él solo, sino que tiene que ser revisado o incluso continuado o mejorado por otros programadores.<br><b>Cuando se programa, hay que hacerlo pensando en que otra persona va a leer tu código, e incluso trabajar sobre tu código, ampliándolo o mejorándolo.</b> Por lo tanto, el código tiene que ser muy legible. Para conseguirlo, hay que:</p>
<lu>
    <li>Comentar los programas adecuadamente, explicando los detalles, pero sin entrar en obviedades.</li>
    <li>Respetar el estilo de código adoptado, con las tabulaciones, indexados, saltos de línea, etc.</li>
    <li>Utilizar una nomenclatura adecuada para varibles, funciones. Por ejemplo, si realizas un programa que calcula el área de un círculo a partir de su radio y usas una variable, es mejor llamarla "radio" que "r" o "x".</li>
    <li>Generalizar los programas cuando esto sea posible. En muchos casos cuesta el mismo esfuerzo hacer un programa más versátil y general que uno particular. Por ejemplo, cuesta lo mismo hacer un programa que maneje un vector de datos de 10 elementos, que uno que maneja un vector de cualquier número de elementos</li>
    <li>Tener en cuenta que el hecho de que un programa funcione, en el sentido que muestra por pantalla una solución que parece correcta, no garantiza que el programa esté bien realizado y que la solución sea buena.
</lu>

<h3>2.2. Primer programa en C: Hola mundo</h3>

```
#include <stdio.h>
void main ()
{
    printf("Hola mundo\n");
}
```

<p>Vamos a análizar línea por línea</p>

```
#include <stdio.h>
```

<p>Esta línea es necesaria en nuestro programa para poder utilizar funciones de entrada y salida estándar. La entrada y salida estándar es la consola, en la que se puede imprimir mensajes así como leer lo que teclea el usuario. El significado intuitivo de esta línea de ćodigo es decir que "incluya" (<i>include</i>) el fichero <i>stdio.h</i> (std = estandar, io=input, output, entrada y salida; stdio: entrada y salida estándar).</p>

```
void main()
```

<p>Esta línea define el punto de entrada al programa, esto es, la función <i>main()</i> o principal. Cualquier programa en C necesita la existencia de una función denominada <i>main()</i> y solo una función puede ser denominada así.</p>

```
{
```

<p> La llave de apertura denfine el comienzo de un nuevo bloque de sentencias. En este caso esta llave define el comienzo del bloque de sentencias correspondientes a la función <i>main()</i>.</p>

```
printf("Hola mundo\n");
```

<p>Esta línea realiza una llamada a la función <i>printf()</i>, que sirve para imprimir mensajes de texto en la consola. Esta función se encuentra declarada en el fichero <i>stdio.h</i>, y por eso ha sido necesario la primera línea del programa. Nótese que la lńea acaba con un punto y coma indicando el final de una <b>sentencia</b>.</p>

```
}
```

La llave de cierre indica el final de un bloque de sentencias, en este caso el bloque de sentencias de la función <i>main()</i>. Cuando el programa alcanza el final de la función <i>main()</i>, entonces termina su ejecución.

<b>Todos los programas se ejecutan en secuencia, una sentencia detrás de otra, de arriba hacia abajo. Esto no quiere decir que el usuario sea capaz de percibirlo, ya que el computador ejecuta las ordenes en general muy rápido, pero el programador tiene que tenerlo en cuenta.</b>

<h3>2.3.2. Separadores</h3>
<p>Un separador es un carácter o conjunto de caracteres que separan elementos del lenguaje. Los separadores puede ser espacios, retornos de carro (nueva línea), tabulaciones. Los comentarios también podrían considerarse como separadores. Un separador delimita dos elementos diferentes, pero <b>no</b> tiene ningún efecto sobre la sintaxis. Los separadores se usan típicamente para hacer más legible el código. Como por ejemplo:</p>

<img src="images/separadores.png">

<h3>2.3.3. Palabras clave</h3>
<p> Se dispone de 32 palabras clave (definidas en el estándar ANSI) en el lenguaje C. Estas palabras suelen venir resumidas en un cuadro en orden alfabético. No obstante, presentamos aquí un cuadro con las palabras claves clasificadas por su función:</p>

<img src="images/palabrasClave.png">
<p>Como se aprecia, las tres primeras columnas están relacionadas con los tipos de datos, mientras que la última tiene que ver con el flujo de ejcución del programa. <b>Cuando programamos en C tenemos que decir al compilador los tipos de datos que utilizamos</b></p>

<h3>2.3.4. Identificadores</h3>
<p> Un identificador es un nombre simbólico que se refiere a un dato o a una parte del programa.<br>Los indentificadores son pues nombres asignados a datos (variables o constantes) y funciones.</b>
    <p>Los identificadores en C siguen unas reglas:</p>
    <ol>
        <li>Los identificadores solo pueden contener caracteres alfanuméricos, mayúsculas o minúsculas, y el carácter "underscore" o '_'. El alfabeto es en inglés, así que la letra 'ñ' está excluida.</li>
        <p>A-Z, a-z, 0-9, _</p>
        <li>No puede contener el carácter espacio ni caracteres especiales ni de puntuación.</li>
        <li>El primer carácter no puede ser un dígito, esto es, debe comenzar por una letra o el carácter '_'.</li>
        <li>Se distingen mayúsculas de minúsculas. Así el identificador 'masa' es distinto del indentificador 'MASA' y de 'Masa' y de 'MaSa', etc.</li>
        <li>El estándar ANSI C admite un máximo de 31 caracteres de longitud, aunque en la práctica a veces se permite utilizar identificadores de más caracteres.</li>
        <li>No se puede utilizar palabras clave reservadas como 'long', 'auto', 'const', etc.
    </ol>
<p> A continuación presentamos algunos ejemplos de identificadores válidos y no válidos:</p>
<img src="images/palabrasValidas.png">
<b> Aunque no son reglas, existen buenas costumbres seguidas por los programadores:
    <ol>
        <li>Se recomienda utilizar identificadores o nombres significativos. así para representar una masa podríamos utilizar el identificador ‘masa’ mejor que el identificador ‘m’. Ambos serían válidos, pero el primero haría el programa más legible.</li>
        <li>Cuando se utilizan variables auxiliares o con un sentido matemático, se recomienda utilizar nombres de identificadores similares a sus homólogos matemáticos. Así, si en matemáticas denotamos la componente de un vector ‘v’ con el subíndice ‘i’, ‘vi’, utilizaremos el identificador ‘i’ para contadores, repeticiones e indexar vectores. Asimismo, utilizaremos identificadores ‘i’, ‘j’, ‘k’ para contadores, bucles anidados o indexar matrices. Utilizaremos los identificadores ‘x’ e ‘y’ cuando nos refiramos a coordenadas espaciales o valores de variable independiente e dependiente de una función matemática.</li>
    </ol>
</b>

<h3>2.3.5. Constantes</h3>
<p>Las constantes son datos del programa que nunca cambian y que no pueden ser modificados en tiempo de ejecución. Estas constantes pueden ser numéricas (enteras, decimales, hexadecimales, octales), un solo carácter o cadena de caracteres.</p>
<b>En las constantes enteras, el tipo <i>int</i> se utiliza si el número es lo suficientemente pequeño y long es usado automáticamente si su valor es demasiado grande. Para explicar el formato long se le añade una L al final del número</b>
<p>34          constante tipo <i>int</i> <br>34L        constante tipo <i>long</i></p>

<p>También se pueden utilizar constantes en formato octal, precediendo el número (que sólo puede contener los dígitos 0-7) por un cero. De la misma forma, se pueden utilizar constantes hexadecimales, precediendo al número (compuesto por dígitos 0-9  letras A-F, que pueden ser minúsculas o mayúsculas) por 0x ó 0X.</p>
<p> 07     constante octal <br>
    0xff   constante hexadecimal <br>
    0XA1   constante hexadecimal </p>
<p>Las constantes reales son por defecto de tipo <i>double</i>, a no ser que se diga explícitamente lo contrario con la letra <b>f</b> ó <b>F</b>. También es permisible la notación científica mediante la letra <b>e</b> o <b>E</b>, seguida del exponente (base 10).</p>

<p> 2.28       constante <i>double</i> <br>
    1.23f      constante <i>float</i>  <br>
    0.234      constante <i>double</i> <br>
    .345       constante <i>double</i> <br>
    .67F       constante <i>float</i>  <br>
    123e3      constante <i>double</i> (123000.0) <br>
    .23E-2f    constante <i>float</i> (0.0023f)</p>

<h3>2.4. Variables y Constantes</h3>
<p>Las variables son los manejadores básicos de datos en un programa. Variable es un campo de memoria con un nombre identificativo, que puede almacenar valores diferentes a lo largo de la ejecución del programa. Al nombre dado a una variable se le llama identificador y tiene que cumplir las normas establecidas para los identificadores en el apartado 2.3.</p>

<b>En C existen además las constantes simbólicas, establecidas mediante la palabra clave <i>const</i> y cuyo valor no puede ser modificado en el código.</b>

```
#include <stdio.h>

void main()
{
    const int c = 4; //declara una constante simbolica de tipo entero
                     //denominada 'c' y que vale 4
    int a; //declara una variable de tipo entero, denominada 'a'
    a = 3; //el numero 3 es una constante, 'a' toma el valor de 3
    a = 8; //el numero 8 es una constante, 'a' toma ahora el valor de 8
           // 'a' es variable
    a = c; //esto es correcto, ya que 'a' variable toma el valor 4
           //pero la constante 'c' no es modificada
    c=5    //esto es un error de sintaxis, ya que intenta modificar
           //la constante 'c'

}
```

<h3>2.4.1. Tipos de variables, declaraciones e inicialización</h3>

<p><b>Toda variable que vaya a ser utilizada en un programa debe ser previamente declarada.</b><br>Declarar una variable es definir su tipo, asignarle un nombre y opcionalmente asignarle un valor inicial. El tipo indica los valores que puede tomar (enteros, decimales, caracteres, etc.) y operaciones que están permitidas, con el objeto de ahorrar espacio en memoria.<br> Los tipos de datos enteros son: <i>char, short, int, long</i><br>Los tipos de datos reales son: <i>float, double</i></p>
<b>Se entiende por enteras aquellas cantidades que no tienen decimales ni tan siquiera punto decimal.</b>
<p>Real(decimal o de coma flotante) son las que tienen parte entera y fraccionaria y aunque ésta no exista (sea cero), al menos tienen punto decimal. Un carácter no es más que un número entero correspondiente a un símbolo de la tabla ASCII.</p>
<p><b>Cuando se declara una variable, realmente se le dice al computador que reserve una posición de memoria, a la que se denominará con el nombre de la varible, de tal forma que cuando se lea o se escriba en esa variable, realmente se lea o se escriba la información en esa posición de memoria.</b> Entre todas las posiciones de memoria disponibles, es el computador (realmente el sistema operativo) el que asigna una posición libre, sin que el programador pueda decidir la posición concreta. Haciendo un símil: la memoria es un armario con muchos cajones, cuando se declara una variable se reserva automáticamente un cajón, al que se le pone una etiqueta con el nombre de la variable. El contenido del cajón serán los datos (números, letras) que se guardan en la variable. En función del tipo de dato, el cajón tendra un tamaño, por ejemplo, si la variable es de tipo <i>float</i>, el cajón ocupará realmente 4 bytes de memoria, mientras que si es de tipo doble precisión, ocupará 8 bytes de memoria</p>

<i>1 bit = 0 / 1 <br>
   8 bits = 1 byte <br>
   2 bytes = char <br>
   4 bytes = float, int <br>
   8 bytes = dobuble</i>

<img src="images/reservaMemoria.png">
<p>Figura 2.1: <i>Reserva de memoria al declarar variables</i></p>
<p>En C, cuando las declaraciones de variables se realizan en un bloque de sentencias, delimitado por llaves, dichas declaraciones tienen que ir siempre ubicadas al principio, siendo un error de sintaxis intentar declararlas en otro lugar. En cada bloque de sentencias la zona de declaraciones termina con la primera línea que no es una declaración.<i> Código: 'declaraciones.c'</i></p>


<p><b>La diferencia entre los distintos tipos de datos enteros y reales, es el tamaño que ocupan en la memoria, o lo que es lo mismo, el número de bytes que utilizan para codificar el valor correspondiente.</b> En función de dicho tamaño, el rango de valores numéricos admisibles varía. <br>En general se puede afirmar que el tamaños <i>char<=short<=int<=long</i> y que el tamaño <i>float<=double</i>.</p>
   
<p>En los valores enteros se pueden añadir los <b>especificadores</b> de tipo <i><b>signed</b></i> o <i><b>unsigned</b></i>, indicando si las varibales pueden tener signo (enteros) o no (naturales).</p>

<i>El tamaño y rango de los diferentes tipos de datos dependen del computador, el SO y el compilador concretos que se utilicen. La siguiente tabla resume, suponiendo un ordenador de 32 bits con WinXP y Visual C 6.0, los tamaños asignados a cada tipi de varibales y los valores máximos posibles de almacenar en ellas son los indicados en la Tabla 2.3.</i>
   <img src="images/datos_basicos.png">

<p>Además del rango, las variables de tipos reales <i>float</i> y <i>double</i> tiene distinta precisión debido a su codificación interna. Según el formato IEEE 754, un número <i>float</i> de precisión simple ocupa 4 bytes (32 bits) y utiliza 1 bit para el signo, 8 para el exponente y 23 para la mantista. En la práctica esto se traduce a una precisión de aproximadamente 7 dígitos significativos. El número <i>double</i> ocupa 8 bytes (64 bits), 1 para el signo, 11 para el exponente y 52 para la mantista, lo que en la práctica significa una precisión de 16 dígitos significativos.</p>

<b>Varías variables del mismo tipi se pueden declarar e inicializar en la misma línea, separadas con comas, con la siguiente sintaxis:<b>

   ```
   <tipo> <indentificador_1> [=valor1], <identificador_2> [=valor_2], ... ;
   ```

<p>Ejemplos de declaración:</p>

   ```
   //Ejemplo de declaración en la misma línea 
   void main()
   {
        int a=3, b, c=8, d; //declara a,b,c y d, inicializa a y c
        double e, f=1.2;
        int g=123, char h=123; //Esto es un error de sintaxis
   }
   ```

<p>El rango de valores no es comprobado por el compilador ni por el computador durante la ejecución, con lo que se pueden producir desbordamientos por arriba o por abajo. <br><i>Código 'desbordamiento.c'</i></p>

<p>Para almacenar letras o caracteres se utiliza el tipo de datos <i>char</i> (o <i>unsigned char</i>).<br>Dado que este tipo de datos es de números enteros, lo que realmente se guarda en la variable declarada es el número entero correspondiente al carácter, tal y como se define en la Tabla ASCII.

   ```
   void main()
   {
        char letra='a';    //letra=97
        char simbolo='+'   //simbolo=43
   }
   ```

<h3>2.4.2.Modo de almacenamiento y ámbito de una variable</h3>
<p>Por su modo de almacenamiento las variables se dividen en globales y locales (o automáticas).
Una variable global existe desde el punto en el que se declara hasta el final del fichero en el que se declara, mientras que una variable local existe desde el punto en el que se declara hasta el final del bloque de sentencias en el que se ha declarado.<br><i>Se tratará de reducir al máximo el uso de variables globales, ya que su uso no es muy recomendable. Se volverá sobre este tema al hablar de las funciones.</i></p>
<img src="images/ambitos_variables.png">
<i> Otro ejemplo encontrado en el código: 'ambito_var.c'

<h3>2.5.1. Operadores aritméticos</h3>
<p>Los operadores aritméticos existentes en C son los siguientes:</p>
<ul>
    <li>+ suma
    <li>- resta
    <li>* multiplicación
    <li>/ división
    <li>% módulo o resto de la división entera
</ul>

<p>Son operadores binarios que aceptan dos operandos de tipo numérico, devolviendo un valor numérico del mismo tipo de los operandos. El operador modulo % sólo puede ser aplicado a datos de tipo entero. Aplicarlo a constantes o variables de tipo real (<i>float</i> o <i>double</i>) es un error de sintaxis.

<b>Estos operadores intervienen típicamente en el lado derecho de una asignación. Si uno de los operadores también está en el lado izquierdo, se debe tener en cuenta que primero se evalúa el lado derecho y luego se realiza la asginación.
También hay que tener en cuenta que los números no tienen precisión infinita. Así, se producirán redondeos, por ejemplo, en las operaciones de números de tipi real, redondeando el dígito menos significativo, según las relgas de redondeo matemático.<br>
El orden de evaluación (prioridad) es similar al matemático. Las multiplicaciones y divisiones tienen más preferencia que las sumas y restas.<i> Nótese bien que no existe operador de C para realizar la pontencia de un número.</b></i>

<i>Código: aritmeticos.c</i>

<h3>2.5.2. Operadores relacionales</h3>
<p>Los operadores relacionales efectúan operaciones de comparación entre datos numéricos (variables y constantes). El resultado de un operador relacional es booleano, es decir, devuelve 0 si es la relación falsa y un 1 (o distinto de 0) si es verdadera. El resultado de estas operaciones se puede asignar por tanto a variables de tipo entero (<i>int</i>, <i>char</i>). Los operadores relacionales son:

<ul>
    <li>< menor que
    <li>> mayor que
    <li><= menor o igual que
    <li>>= mayor o igual que
    <li>== igual a
    <li>!= distinto a 
</ul>