#ifndef books_h
#define books_h

// Estructura de los libros (id, title, author, rls_year, state).
typedef struct {
    
    int id;
    char title[101];
    char author[51];
    int rls_year;
    char state[25];

}book;

// Añade un libro al catalogo y aumenta el numero de libros.
int addBook(book list[], int *books_num);

// Muestra todos los libros en una tabla.
int showRack(book list[], int *books_num);

// busca un libro por su nombre y por id.
int searchBook(book list[], int *books_num);

// Actualiza el estado de un libro.
int actState(book list[], int *books_num);

// Elimina un libro
int dltBook(book list[], int *books_num);

// Muestra un solo libro
int showBook(book list[], int *books_num, int index);

#endif