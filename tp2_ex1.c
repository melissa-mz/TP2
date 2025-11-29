#include <stdio.h>
#include <stdlib.h>

float grayscale_size(int height, int width) {
    float taille_octets = height * width;
    float taille_ko = taille_octets / 1024.0;
    return taille_ko;
}

int main(int argc, char *argv[]) {
    if (argc != 3) return 1;
    int height = atoi(argv[1]);
    int width = atoi(argv[2]);
    float result = grayscale_size(height, width);
    printf("%.2f\n", result);
    return 0;
}