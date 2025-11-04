#include <stdio.h>

int main() {
    int n, j, i, flag = 0;
    int a[1000]; 
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    scanf("%d", &j);
  
    for (i = 0; i < n; i++) {
        if (a[i] == j) {
            printf("%d\n", i);  
            flag = 1;
            break;             
        }
    }

    if (flag == 0) {
        printf("Khong tim thay\n");
    }

    return 0;
}
