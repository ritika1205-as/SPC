#include <stdio.h>
int main() {
    int n = 10; 
    int t1 = 0, t2 = 1, next_term;
    printf("--- Fibonacci Series (%d terms) ---\n", n);
    for (int i = 1; i <= n; i++) {
        printf("%d ", t1);
        
        next_term = t1 + t2; 
        t1 = t2;             
        t2 = next_term;          }
    printf("\n");
    return 0;
}
