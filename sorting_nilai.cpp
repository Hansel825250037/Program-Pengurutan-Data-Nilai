#include <stdio.h>

int main() {
    int nilai[] = {78, 95, 82, 60, 88, 100, 75};
    int n = sizeof(nilai)/sizeof(nilai[0]);
    int temp;

    printf("Data Sebelum Diurutkan:\n");
    for(int i = 0; i < n; i++) printf("%d ", nilai[i]);

    for(int i = 0; i < n - 1; i++) {
        for(int j = 0; j < n - i - 1; j++) {
            if(nilai[j] < nilai[j+1]) { 
                temp = nilai[j];
                nilai[j] = nilai[j+1];
                nilai[j+1] = temp;
            }
        }
    }

    printf("\n\nData Setelah Diurutkan (Ranking):\n");
    for(int i = 0; i < n; i++) printf("%d ", nilai[i]);
    printf("\n");

    return 0;
}