#include <stdio.h>

void array(int arr[20][20], int M, int N);
void pArray(int arr[20][20], int M, int N);

void array(int arr[20][20], int M, int N) {
    int value = 100;

    for(int i = 0; i < M; i++) {
        for(int j = 0; j < N; j++) {
            arr[i][j] = value;
            value++;
        }
    }
}

void pArray(int arr[20][20], int M, int N) {
    for(int i = 0; i < M; i++) {
        for(int j = 0; j < N; j++) {
            printf("%4d", arr[i][j]);
        }
        printf("\n");
    }
}

int main() {
    int M, N;
    int arr[20][20];

    scanf("%d %d", &M, &N);
    array(arr, M, N);
    pArray(arr, M, N);

    return 0;
}
