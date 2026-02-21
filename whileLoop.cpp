#include <stdio.h>

int main() {
    int length = 10, i = 0;
    
    while (i <= length) {
        printf("%d\t", i++);
    }
    
    return 0;
}

// i++ -> i += 1; -> i = i + 1;
// i++ (pre) / ++i (post) // i-- / --i