#ifndef better_input
#define better_input


// Lee una string de n+1 caracteres una sola vez.
void readLine(char str[], int n);

// Lee una string de 10 caracteres y lo transforma a entero.
int readInt(int *var);

// Lee una string de 10 caracteres y lo transforma a entero.
// Ademas verifica su rango de valor.
int readIntRange(int *var, int min, int max);

// Lee una string de 10 caracteres y lo transforma a entero.
// Ademas verifica su rango de valor y solicita el numero hasta que sea valido.
void readIntLoop(char msg[], int *var, int min, int max);

// Lee una string de 10 caracteres y lo transforma a flotante.
int readFloat(float *var);

// Lee una string de 10 caracteres y lo transforma a flotante.
// Ademas verifica su rango de valor.
int readFloatRange(float *var, float min, float max);

// Lee una string de 10 caracteres y lo transforma a flotante.
// Ademas verifica su rango de valor y solicita el numero hasta que sea valido.
void readFloatLoop(char msg[], float *var, float min, float max );

#endif