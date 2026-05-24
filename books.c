#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "better_input.h"
#include "books.h"

// Añade un libro al catalogo y aumenta el numero de libros.
int addBook(book list[], int *books_num){

    if((*books_num) == 10){
        printf("\nERROR. Se Ha Alcanzado El Maximo De Libros.\n");
        return 1;
    }

    printf("\t=== AGREGAR LIBRO ===\n");
    // registrar titulo
    printf("Ingrese el titulo del libro.\n");
    printf("Titulo >>> "); readLine(list[(*books_num)].title, 100);
    //registrar autor
    printf("Ingrese el autor del libro.\n");
    printf("Autor >>> "); readLine(list[(*books_num)].author, 50);
    // registrar año de publicacion
    printf("Ingrese la fecha de publicacion.\n");
    readIntLoop("Year >>> ", &list[(*books_num)].rls_year, 1000, 9999);
    // registrar estado
    printf("El libro esta disponible? (S/n)\n");
    printf(">>> "); char s= getchar();
    if( s == 's' || s == 'S' ){
        strcpy(list[(*books_num)].state, "Disponible");
    }else strcpy(list[(*books_num)].state, "Prestado");

    //generar id
    list[(*books_num)].id= 100+(*books_num)+1;

    //sumar un libro y salir de la funcion 
    (*books_num)++;
    printf("\t=== LIBRO REGISTRADO ===\n\n");
    getchar();
    return 0;
}

// Muestra todos los libros en una tabla.
int showRack(book list[], int *books_num){

    if((*books_num)==0){
    printf("\nERROR. No Se Ha Ingresado Ningun Libro\n");
        return 1;
    }

    printf("\n\t=== ESTANTERIA ===\n");
    printf("=======================================================================================================================\n");
    printf(" %-50s %-5s %-50s %-5s %-15s \n", "Libro", "ID", "Autor", "Anio", "Estado");

    for(int i=0; i<(*books_num); i++){

        printf(" %-50s %-5d %-50s %-5d %-15s \n", 
            list[i].title,
            list[i].id, 
            list[i].author, 
            list[i].rls_year, 
            list[i].state);

    }
    printf("=======================================================================================================================\n");
    printf("Presione ENTER para continuar..."); getchar();

    return 0;
    
}

int searchBook(book list[], int *books_num) {
    char user_search[101];
    int possible_id;
    char *aux;
    int index_list[4]; 
    int coincidences = 0;
    int index_chosen;

    printf("\n\t=== BUSQUEDA ===\n");
    printf("Escriba el nombre o id del libro.\n>>> ");
    
    fgets(user_search, 101, stdin);

    //eliminar salto de línea
    int len = strlen(user_search);
    if(len > 0 && user_search[len - 1] == '\n'){
        user_search[len - 1] = '\0';
    }

    //intentar convertir a número
    possible_id = strtol(user_search, &aux, 10);

    printf("Buscando...\n");

    if(aux != user_search && *aux == '\0'){
        // busqueda por id
        for (int i = 0; i < *books_num; i++){
            if(list[i].id == possible_id){
                index_list[coincidences++] = i;
            }
        }
    }else{
        // busqueda por titulo
        for(int i = 0; i < *books_num; i++){
            if (strstr(list[i].title, user_search)){
                index_list[coincidences++] = i;
            }
        }
    }

    if(coincidences == 0){
        printf("No se encontraron coincidencias\n");
        return -1;
    }

    printf("\n\t=== COINCIDENCIAS ===\n");
    for(int i = 0; i < coincidences; i++){
        printf("  (%d) %-101s \n", i, list[index_list[i]].title);
    }

    printf("\nSeleccione su libro.\n");
    readIntLoop("Indice >>> ", &index_chosen, 0, coincidences - 1);

    return index_list[index_chosen];
}

// Actualiza el estado de un libro.
int actState(book list[], int *books_num){

    printf("\n\t=== CAMBIAR ESTADO ===\n");
    printf("Busque y seleccione un libro\n");

    int index= searchBook(list, books_num);

    if(index> (*books_num) || index<0){
        return -1;

    }

    printf("ESTADO ACTUAL\n");
    printf("%-50s -> %-25s \n", list[index].title, list[index].state );

    printf("El libro esta disponible? (S/n)\n");
    printf(">>> "); char s= getchar();
    if( s == 's' || s == 'S' ){
        strcpy(list[index].state, "Disponible");
    }else strcpy(list[index].state, "Prestado");

    printf("\n\t=== ESTADO ACTUALIZADO ===\n");
    getchar();

}

// Elimina un libro
int dltBook(book list[], int *books_num){

    printf("\n\t=== ELIMINAR LIBRO ===\n");
    printf("Busque el libro que desea eliminar.\n");
    int index= searchBook(list, books_num);

    if(index> (*books_num) || index<0){
    return -1;

    }

    for(int i= index; i<(*books_num)-1; i++){
        list[i]= list[i+1];
        list[i].id--; 

    }
    (*books_num)--;

    printf("\n\t=== LIBRO ELIMINADO ===\n");

}

int showBook(book list[], int *books_num, int index){

    if(index > *books_num ){
        printf("\nERROR. Indice Invalido.\n");
        return 1;
    }else if(index < 0){

        return 0;
    }

    printf("\n\t=== LIBRO ===\n");
    printf("=======================================================================================================================\n");
    printf(" %-50s %-5s %-50s %-5s %-15s \n", "Libro", "ID", "Autor", "Anio", "Estado");
    printf(" %-50s %-5d %-50s %-5d %-15s \n", 
            list[index].title,
            list[index].id, 
            list[index].author, 
            list[index].rls_year, 
            list[index].state);

    printf("=======================================================================================================================\n");
    printf("Presione ENTER para continuar..."); getchar();

}