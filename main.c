#include <stdio.h>
#include "better_input.h"
#include "books.h"

int main(){

    // Variables
    int user_option, books_num= 0;
    book rack[10];

    printf("\t=== BIENVENIDO ===\n");
    printf("   Este programa le ayudara a gestionar sus libros\n y facilitara las consultas de sus usarios.\n");
    printf("\nPresione ENTER para continuar..."); getchar();

    do{

        printf("\n\t=== MENU ===\n");
        printf("=============================\n");
        printf("| (1) Registrar Libros      |\n");
        printf("| (2) Mostrar Estanteria    |\n");
        printf("| (3) Buscar Libro          |\n");
        printf("| (4) Actualizar Estado     |\n");
        printf("| (5) Eliminar Libro        |\n");
        printf("| (6) Salir                 |\n");
        printf("=============================\n");
        readIntLoop(" Opcion >>> ", &user_option, 1, 6);

        switch (user_option){
        case 1:
            addBook(rack, &books_num);
            break;
        case 2:
            showRack(rack, &books_num);
            break;
        case 3:
            showBook(rack, &books_num, searchBook(rack, &books_num));
            break;
        case 4:
            actState(rack, &books_num);
            break;
        case 5:
            dltBook(rack, &books_num);
            break;
        case 6:
            printf("Cerrando Programa\n");
            break;
        default:
            printf("Como llegaste aqui?\n");
            break;
        }

    }while(user_option != 6);

    printf("\nNos Leemos Luego ;) \n");

    return 0;
}