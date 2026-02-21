// Online C compiler to run C program online
#include <stdio.h>

int main() {
    int i, j;
    
    /*
     0
     12
     234
     3456
     45678
    */
    
    for (i = 0; i < 5; i++) {
        for(j = i; j <= i*2; j++) { 
            printf("%d", j);
        }
        printf("\n");
    }
    
    return 0;
}