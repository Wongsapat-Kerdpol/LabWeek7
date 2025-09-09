#include<stdio.h>
#include<string.h>

int main(){
	int a = 0;
	int b = 5;

    int *one;
    int *two;
    one = &a;
    two = &b;
    printf("Before reverse: a = %d, b = %d\n", *one,*two);
    one = &b;
    two = &a;
    printf("After reverse: a = %d, b = %d\n", *one,*two);
    return 0;
}