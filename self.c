/*Леднёв Алексей Алексеевич
ПИ 1-1
Самостоятельная работа*/

#include <stdio.h>

int max2(int a, int b) {
    if (a > b) return a;
    return b;
}

int min2(int a, int b) {
    if (a < b) return a;
    return b;
}

int range3(int x, int y, int z) {
    int high = max2(max2(x, y), z);
    int low = min2(min2(x, y), z);
    return high - low;
}

int main(void) {
    int x, y, z;
    printf("Enter x y z (-1000..1000): ");
    if (scanf("%d %d %d", &x, &y, &z) != 3) {
        printf("Input error\n");
        return 1;
    }
    if (x < -1000 || x > 1000 ||
        y < -1000 || y > 1000 ||
        z < -1000 || z > 1000) {
        printf("Range error\n");
        return 1;
    }
    printf("Range = %d\n", range3(x, y, z));
    return 0;
}
