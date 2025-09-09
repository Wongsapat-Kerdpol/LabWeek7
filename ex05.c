#include<stdio.h>
#include<string.h>

int main(){
   int size = 6;
   int array[] = { 3, 1, 2, 4, 5, 6 };
   int *num;
   num = array;
   int i;
   int sum = 0;
   for (i=0; i<size; i++,num++)
    {
        sum += *num;
    }
    printf("The sum of array is: %d\n",sum);
    return 0;
}
