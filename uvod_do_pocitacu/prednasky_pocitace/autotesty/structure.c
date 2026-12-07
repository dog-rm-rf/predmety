#include <stdio.h>
#include <stdlib.h>

typedef struct zasobnik{
    int cislo;
    struct zasobnik *adresa;
}zasobnik;

// helper: vypis jednoho uzlu - co drzim v promenne, co je uvnitr, kam ukazuje dal
void vypis(const char *jmeno, zasobnik *p){
    if (p == NULL){
        printf("  %s -> (NULL)\n", jmeno);
        return;
    }
    printf("  %s | adresa uzlu = %p | cislo = %d | dal = %p\n",
           jmeno, (void *)p, p->cislo, (void *)p->adresa);
}

int main(void){
    // int *x = malloc(sizeof(*x));
    // int y = 5;
    // x = &y;



    zasobnik *A = malloc(sizeof(*A));
    zasobnik *B = malloc(sizeof(*B));
    zasobnik *C = malloc(sizeof(*C));

    B->cislo = 5;
    C->cislo = 9;

    printf("=== PRED  A = C ===\n");
    vypis("A", A); vypis("B", B); vypis("C", C);

    A = C;
    C->adresa = B;
    B->adresa = NULL;
    A->cislo = 3;

    printf("=== PO ===\n");
    vypis("A", A); vypis("B", B); vypis("C", C);

    // pozor: adresa promenne A (na zasobniku) vs. adresa, ktera je v A (na heapu)
    printf("&A (kde bydli samotny ukazatel) = %p\n", (void *)&A);
    printf(" A (kam ukazuje)                = %p\n", (void *)A);

    printf("A*  = %zu\n", sizeof(*A));

    printf("A  = %zu\n", sizeof(A));
//    printf("cislo x = %i and y = %i",y , *x);
//    printf("cislo A = %i", A.cislo);

    printf("sizeof  = %zu\n", sizeof(zasobnik));

    // POZOR POZOR: po "A = C" drzi A i C tu samou adresu.
    // free(A); free(C); => uvolneni teze pameti dvakrat = double free = abort.
    // Pust to takhle a sleduj, co na to program. Pak premyslej, co melo byt.
    free(A);
    free(B);
    free(C);
    
    


    return 0;
}