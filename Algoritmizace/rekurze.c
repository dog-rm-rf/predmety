
#include <stdio.h>

int vstup[11] = {1, 2, 3, 6, 4, 6, 5, 6, 6, 6, 6};
int i = 0;                      // globalni pozice ve vstupu

void test(int vstup[]){
    int a = vstup[i++];         // a = cti   (precti jeden a posun se)
    if(a != 6){                 // neplati -> dve rekurzivni volani
        test(vstup);
        printf("a je %i\n", a);
        test(vstup);
        printf("a je %i\n", a);
    }else{                           // plati -> nic
    printf("a je %i\n", a);   
    }  // pis a     (vzdy, za obema vetvemi)
}

int main(void){
    test(vstup);
    return 0;
}