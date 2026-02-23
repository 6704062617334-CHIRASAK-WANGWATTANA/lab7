#include <stdio.h>

void printHead(int w);
void printBody(int w, int h);

void printHead(int w) {
    for(int i = 0; i < w; i++) {
        printf("*");
    }
    printf("\n");
}

void printBody(int w, int h) {
    for(int i = 0; i < h - 2; i++) {
        printf("*");

        for(int j = 0; j < w - 2; j++) {
            printf(" ");
        }

        if(w > 1)
            printf("*");

        printf("\n");
    }
}

int main() {
    int width, height;
    scanf("%d %d", &width, &height);

    if(height >= 1)
        printHead(width);
    if(height > 2)
        printBody(width, height);
    if(height > 1)
        printHead(width);

    return 0;
}
