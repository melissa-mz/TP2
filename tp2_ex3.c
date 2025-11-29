#include <stdio.h>
#include <stdlib.h>
#include <string.h>

float video_size(int height, int width, float duration, float credits, int fps, char unit[]) {
    float duree_couleur = duration - credits;
    int frames_couleur = duree_couleur * fps;
    float taille_couleur = frames_couleur * height * width * 3.0;
    
    int frames_nb = credits * fps;
    float taille_nb = frames_nb * height * width * 1.0;
    
    float taille_total_octets = taille_couleur + taille_nb;
    
    if (strcmp(unit, "bt") == 0) return taille_total_octets * 8.0;
    else if (strcmp(unit, "ko") == 0) return taille_total_octets / 1024.0;
    else if (strcmp(unit, "mo") == 0) return taille_total_octets / 1024.0 / 1024.0;
    else if (strcmp(unit, "go") == 0) return taille_total_octets / 1024.0 / 1024.0 / 1024.0;
    return -1;
}

int main(int argc, char *argv[]) {
    if (argc != 7) return 1;
    int height = atoi(argv[1]);
    int width = atoi(argv[2]);
    float duration = atof(argv[3]);
    float credits = atof(argv[4]);
    int fps = atoi(argv[5]);
    float result = video_size(height, width, duration, credits, fps, argv[6]);
    printf("%.2f\n", result);
    return 0;
}