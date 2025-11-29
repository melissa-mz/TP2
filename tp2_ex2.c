#include <stdio.h>
#include <stdlib.h>
#include <string.h>

float color_size(int height, int width, char unit[]) {
    float taille_bits = height * width * 24.0;
    
    if (strcmp(unit, "bt") == 0) return taille_bits;
    else if (strcmp(unit, "ko") == 0) return taille_bits / 8.0 / 1024.0;
    else if (strcmp(unit, "mo") == 0) return taille_bits / 8.0 / 1024.0 / 1024.0;
    else if (strcmp(unit, "go") == 0) return taille_bits / 8.0 / 1024.0 / 1024.0 / 1024.0;
    return -1;
}

int main(int argc, char *argv[]) {
    if (argc != 4) return 1;
    int height = atoi(argv[1]);
    int width = atoi(argv[2]);
    float result = color_size(height, width, argv[3]);
    printf("%.2f\n", result);
    return 0;
}