// Online C compiler to run C program online
#include <stdio.h>

int main() {
    int i, j;
    
    /*
     0
     01
     012
     0123
     01234
    */
    
    for (i = 0; i < 5; i++) {
        for(j = 0; j <= i; j++) { 
            printf("%d", j);
        }
        printf("\n");
    }
    
    return 0;
}