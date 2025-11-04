#include <stdio.h>

int main() {
    int n, i, j, temp;
    int flag; 
    
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);
    
    int arr[n];

    for(i = 0; i < n; i++) {
        printf("Phan tu thu %d la: ", i + 1);
        scanf("%d", &arr[i]);
    }
    for(i = 0; i < n - 1; i++) {
        flag = 0; 
        for(j = 0; j < n - i - 1; j++) {
            if(arr[j] > arr[j + 1]) {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                flag = 1;
            }
        }
        if(flag == 0)
            break;
    }
    printf("Mang sau khi sap xep theo thu tu tang dan: ");
    for(i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    
    return 0;
}
