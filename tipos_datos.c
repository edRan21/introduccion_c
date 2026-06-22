#include <stdio.h>
void main()
{  
    unsigned char caracter = 125;
    short numero = -32768; 
    unsigned short numero_1 = 65535;
    int numero1 = -2147483648;      // valor entero positivo
    const int numero2 = 3;          // valor constante entera
    const unsigned int numero3 = 4294967295;   // valor entero constante
    const signed int numero4 = -5;      // valor natural constante
    float numero5 = 2.3f;
    float numero5_1 = 2.3;
    double numero6 = 3.1415916;
    const long numero7; // 'long' tiene la misma cantidad finita que puede tener que 'int' 
    double numero8 = 123e3;

    printf("%c\n",caracter);
    printf("%d\n",numero);
    printf("%hd\n",numero_1);
    numero_1 = numero_1 + 1;
    printf("%hd\n",numero_1);
    printf("%d\n",numero1);
    printf("%d\n",numero2);
    printf("%u\n",numero3);
    printf("%d\n",numero4);
    printf("%f\n",numero5);
    printf("%f\n",numero5_1);
    printf("%lf\n",numero6);
    printf("%E\n",numero8);
}