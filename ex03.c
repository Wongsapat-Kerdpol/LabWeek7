#include<stdio.h>
#include<string.h>

int main(){
   int array[] = { 3, 1, 2, 4, 5, 6 };
   int *num;
   num = array;
   int i;
   *(num+0);
   for (i=0; i<5; i++)
    {
    if (num[i] > array[0]){
        *(num+i);

    }
    }
    printf("Max value: %d",num[i]);
    return 0;
}















