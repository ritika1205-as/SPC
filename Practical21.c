#include <stdio.h>
int globalCount = 50; 
void demoFunction() {
    auto int a = 10;          
    static int s = 0;
    register int r = 5;       
    extern int globalCount;   

    s += 10;
    globalCount += 5;

    printf("auto a = %d, static s = %d, register r = %d, extern globalCount = %d\n",
           a, s, r, globalCount);
}
int main() {
    printf("Calling demoFunction first time:\n");
    demoFunction();

    printf("Calling demoFunction second time:\n");
    demoFunction();
    return 0;
}
