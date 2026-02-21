// Online C compiler to run C program online
#include <stdio.h>

int main() {
   int n, i=1, sum= 0;
   
   printf("enter the value of n");
   scanf("%d", &n);
   
   while(i<= n){
        if(i % 2 != 0){
            sum = i + sum ;
        }
       i++;
   }
    printf("sum of the first odd numbers= %d\n",sum);
    return 0;
}