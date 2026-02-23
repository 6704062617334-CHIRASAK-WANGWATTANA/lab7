#include <stdio.h>

long convert(long h, long m, long s);

long convert(long h, long m, long s) {
    return (h * 3600) + (m * 60) + s;
}

int main() {
    long hour, minute, second;
    long total;

    scanf("%ld %ld %ld", &hour, &minute, &second);

    total = convert(hour, minute, second);

    printf("%ld\n", total);

    return 0;
}
