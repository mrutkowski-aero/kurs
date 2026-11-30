#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include "winbgi2.h"


int funk(int a, int b) {
    return a && b;
}
int main()
{
    FILE* f, *g;
    int N, M;
    double* x1, * x2, * y1, * y2;
    double maxx = -1000, minx = 1000;
    double maxy = -1000, miny = 1000;

    f = fopen("plik1.txt", "r");
    g = fopen("plik2.txt", "r");

    fscanf(f, "%d", &N);
    fscanf(g, "%d", &M);

    x1 = (double*)malloc(N * sizeof(double));
    y1 = (double*)malloc(N * sizeof(double));
    x2 = (double*)malloc(M * sizeof(double));
    y2 = (double*)malloc(M * sizeof(double));


    for (int i = 0; i < N; i++) {
        fscanf(f, "%lf %lf", &x1[i], &y1[i]);
        if (x1[i] >= maxx) maxx = x1[i]; if (x1[i] < minx) minx = x1[i];
        if (y1[i] >= maxy) maxy = y1[i]; if (y1[i] < miny) miny = y1[i];
    }

    for (int i = 0; i < M; i++) {
        fscanf(g, "%lf %lf", &x2[i], &y2[i]);
        if (x2[i] >= maxx) maxx = x2[i]; if (x2[i] < minx) minx = x2[i];
        if (y2[i] >= maxy) maxy = y2[i]; if (y2[i] < miny) miny = y2[i];
    }

    int c = funk(3, 2);
    printf("%d", c);

    graphics(800, 800);
    scale(minx, miny, maxx, maxy);
    for (int i = 0; i < (N - 1); i++) line(x1[i], y1[i], x1[i + 1], y1[i + 1]);
    line(x1[N-1], y1[N-1], x1[0], y1[0]);
    setcolor(0.5);
    for (int i = 0; i < (M - 1); i++) line(x2[i], y2[i], x2[i + 1], y2[i + 1]);
    line(x2[M-1], y2[M-1], x2[0], y2[0]);
    wait();

    free(x1);
    free(y1);
    free(x2);
    free(y2);
    fclose(g);
    fclose(f);
    return 0;
}
