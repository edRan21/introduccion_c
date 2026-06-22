int agno = 2026;  // una variable global (considerada mala práctica)

void main()
{
    int edad = 20, dia = 14, hora;

    {
        hora = 23; // notese que tenemos acceso a la variable 'hora'
        int minuto; // variable 'minuto' local a este bloque de sentencias
    }
    agno = 2026 + 1; //correcto, ya que estamos dentro del ambito de la variable 'agno'
    
    minuto++; // esto es un error de sintaxis, ya que el ambito de 'minuto'
              // se limita al bloque anterior

}