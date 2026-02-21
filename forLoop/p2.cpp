// Online C compiler to run C program online
#include <stdio.h>

int main() {
    int i, j;
    
    /*
     12345
     1234
     123
     12
     1
    */
    
    for (i = 0; i < 5; i++) {
        for(j = 1; j < 6 - i; j++) {
            if (j <= 6)
                printf("%d", j);
        }
        printf("\n");
    }
    
    return 0;
}