#include <stdio.h>

int main() {
    int length = 10, i = 0;
    
    while (i <= length) {
        if (i % 2 == 0) {
            printf("%d\t", i);
        }
        i++; 
    }
    
    return 0;
}