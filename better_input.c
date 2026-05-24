#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "better_input.h"

// Lee una string de n+1 caracteres.
void readLine(char str[], int n){
    
    //variables
    int buffer_size= n+1;

    do{
        
        //leer cadena
        fgets(str, buffer_size, stdin);

        //obtener longitud de cadena
        int str_len= strlen(str);
        
        // eliminar '\n' y verificar un tamaño minimo
        if(str_len > 1){
            if(str[str_len-1]== '\n'){
                str[str_len-1]= '\0'; 
                break;

            }
        }else{
            printf("\nERROR. Recuerde Ingresar Al Menos Un Caracter\n");
            printf("Ingrese el campo solicitado nuevamente.\n >>> ");
        }
    }while(1);
    

}

// Lee una string de 10 caracteres y lo transforma a entero.
int readInt(int *var){
    //campos
    const int buffer_size= 10;
    char buffer[buffer_size];
    char *aux;

    // leer entrada
    fgets(buffer, buffer_size, stdin);

    // convertir a entero
    *var= strtol(buffer, &aux, 10);

    if(buffer== aux){
        printf("\nERROR. Ingrese Un Numero Vaido\n");
        return 1;

    }

    return 0;
}

// Lee una string de 10 caracteres y lo transforma a entero.
// Ademas verifica su rango de valor.
int readIntRange(int *var, int min, int max){

    //campos
    const int buffer_size= 10;
    char buffer[buffer_size];
    char *aux;

    // leer entrada
    fgets(buffer, buffer_size, stdin);

    // convertir a entero
    *var= strtol(buffer, &aux, 10);

    if(buffer== aux){
        printf("\nERROR. Ingrese Un Numero Valido\n");
        return 1;

    }else if(*var < min){
        
        printf("\nERROR. El Numero Ingresado Debe Ser Mayor A %d\n", min);
        return 1;

    }else if(*var > max){

        printf("\nERROR. El Numero Ingresado Debe Ser Menor A %d\n", max);
        return 1;

    }
    
    return 0;

}

// Lee una string de 10 caracteres y lo transforma a entero.
// Ademas verifica su rango de valor y solicita el numero hasta que sea valido.
void readIntLoop(char msg[], int *var, int min, int max){

    do{

        printf("%s", msg);

    }while(readIntRange(var, min, max) == 1);

}

// Lee una string de 10 caracteres y lo transforma a flotante.
int readFloat(float *var){

    //campos
    const int buffer_size= 8;
    char buffer[buffer_size];
    char *aux;

    // leer entrada
    fgets(buffer, buffer_size, stdin);

    // convertir a entero
    *var= strtof(buffer, &aux);

    if(buffer== aux){
        printf("\nERROR. Ingrese Un Numero Valido\n");
        return 1;

    }

    return 0;

}

// Lee una string de 10 caracteres y lo transforma a flotante.
// Ademas verifica su rango de valor.
int readFloatRange(float *var, float min, float max){

        //campos
    const int buffer_size= 8;
    char buffer[buffer_size];
    char *aux;

    // leer entrada
    fgets(buffer, buffer_size, stdin);

    // convertir a entero
    *var= strtof(buffer, &aux);

    if(buffer== aux){
        printf("\nERROR. Ingrese Un Numero Valido\n");
        return 1;

    }else if(*var < min){
        
        printf("\nERROR. El Numero Ingresado Debe Ser Mayor A %.3f\n", min);
        return 1;

    }else if(*var > max){

        printf("\nERROR. El Numero Ingresado Debe Ser Menor A %.3f\n", max);
        return 1;

    }

    return 0;

}

// Lee una string de 10 caracteres y lo transforma a flotante.
// Ademas verifica su rango de valor y solicita el numero hasta que sea valido.
void readFloatLoop(char msg[], float *var, float min, float max){

    do{

        printf("%s", msg);

    }while(readFloatRange(var, min, max));

}
