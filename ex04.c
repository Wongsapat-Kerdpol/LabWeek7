#include<stdio.h>
#include<string.h>

int main(){
   int size = 6;
   int array[] = { 3, 1, 2, 4, 5, 6 };
   int *num;
   num = array;
   int i;
   for (i=0; i<size; i++)
    {
        printf("%d\n",num[i]);
    }
    
    return 0;
}

