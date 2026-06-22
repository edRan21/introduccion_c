//Ejemplos de operadores aritmeticos
#include <stdio.h>

void main() {
    int a=3, b=5, c;
    double d=3.0, e=5.0, f;
    float r;

    c=a+b;         //'c' valdra 8, 'a' y 'b' no modifican su valor
    printf("%d\n",c);
    c=a*6;         //'c' valdra 18, 'a' no modifica su valor
    printf("%d\n",c);
    c=b/a;         //division entera, 'c' valdra 1
    printf("%d\n",c);
    c=a/b;         //division entera 'c' vale 0
    printf("%d\n",c);
    c=b%a;         //resto, 'c' valdra 2
    printf("%d\n",c);
    c=a*b+2;       //'c' vale 17, primero 'a*b=15' y luego se suma 2
    printf("%d\n",c);

    f=d/e;         //'f' valdra 0.6
    printf("%lf\n",f);
    //f=d%e;          Error de sintaxis
    
    a=a+b;         //'a' pasaría a valer 3+5, es decir 8
    printf("%d\n",a);

    r=2.0f/3.0f;   //'r' vale 0.666667
    printf("%lf\n",r);
}