#include <stdio.h>
int main() {
    for (int i = 1; i <= 10; i++) {
        if (i == 2) {
            continue;
        }
        if (i == 5) {
            goto skip_to_end; 
        }
        if (i == 8) {
            break; 
        }
        printf("%d ", i);
    }
skip_to_end:
    printf("\nReached end/label.\n");
    return 0;
}
