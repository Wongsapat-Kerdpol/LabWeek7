#include <stdio.h>
int main(void) {
    int a[5]; 
    int *p;

    printf("Enter 5 integers: ");
    
    for (p = a; p < a + 5; ++p) {
        scanf("%d", p);
    }
    int pass =0;
    for (pass = 0; pass < 4; ++pass){
        for (p = a; p < a + 4 - pass; ++p){
            if (*p > *(p + 1)) {
                int t = *p; *p = *(p + 1); *(p + 1) = t;
            }
        }
    }
    printf("Sorted: ");
    for (p = a; p < a + 5; ++p) {
        printf("%d", *p);
        if (p + 1 < a + 5) printf(" ");
    }
    printf("\n");
    return 0;
}
