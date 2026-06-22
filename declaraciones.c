#include <stdio.h>

void main()
{
       //principio de bloque de sentencias
       int a;   //declaración
       a = 4;   //esta ya no es una declaración

       {
              //esto es un nuevo bloque de sentencias
              int c = 4; //se permiten nuevas declaraciones 
              c = 8;     //esto ya no es una declaración

              int d;     //error de sintaxis
       }
}

/*
    Es un error, no de sintaxis explicitamente ya que puede compilarse y ejecutarse, sin embargo, si es uno de diseño y estructura que podríamos 
    considerar dentro de la sintaxis de crear programas con C. 

    El error esta en que cualquier variable DEBERIA declararse siempre al principio de un bloque de sentencias, solamente cuando deban declararse,
    cualquier otra siguiente línea de código que NO sea una declaración es el fin de la zona de declaraciones.
*/