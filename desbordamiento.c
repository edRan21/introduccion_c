#include <stdio.h>

void main()
{
    unsigned char c = 255; // c es un numero entero
    printf("%d\n",c);
    c = c+1;             // c pasa a valer 0
    printf("%d\n",c);
    c=0;
    printf("%d\n",c);
    c = c-1;               // c pasa a valer 255
    printf("%d\n",c);
}

/*
    Para entender este pequeño código entendamos que en específico con los tipos de datos primitivos: char, short, int y long, trabajan con valores
    enteros, los cuales estos a su vez para representar cada uno la computadora los intepreta a cada uno de estos bajo un grupo de bytes.
    
    A este punto sabemos que para representar un tipo de dato primitivo, este estará compuesto por cierta cantidad de bytes que representa
    la cantidad de memoria que hara uso de la computadora el tipo de dato, mismos que estan descritos y explicados brevemente en la parte de:
    2.4.1. Tipos de variables, declaraciones e inicialización. 
    Sin embargo, se aborda sobre que representar cada tipo de dato hay un límite, el "tamaño" de que valor a valor puede almacenar una variable
    esta dada para el tipo de dato que es.

    Por lo que en el código, se sabe que un char almacena caracteres, los caracteres estos forman bajo los digitos en estandar ASCII que forman dichos 
    digitos, por lo que termina siendo formar enteros para representar caracteres, mismos que el tipo de dato que es 'char' solo tiene un rango 
    de 0 255 de valores puramente enteros, si recorremos esa cantidad finita nos encontramos en un "desborde" por lo que simplemente se reinicia la
    cantidad.
*/