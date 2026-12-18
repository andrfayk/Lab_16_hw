#include <stdio.h>
#include <stdlib.h>

// Вариант 15
double* random_elements(double *ptr_array, int n);
int put_elements(double *ptr_array, int n);
double* make_d(double *a, int na, double *b, int nb, double *c, int nc, int *nd);

int main() {
    int na, nb, nc, nd;
    double *a, *b, *c, *d;

    na = rand() % 41 + 10;
    nb = rand() % 41 + 10;
    nc = rand() % 41 + 10;

    a = (double*)malloc(na * sizeof(double));
    b = (double*)malloc(nb * sizeof(double));
    c = (double*)malloc(nc * sizeof(double));
    if (a == NULL || b == NULL || c == NULL) {
        puts("error");
        return -1;
    }
    random_elements(a, na);
    random_elements(b, nb);
    random_elements(c, nc);

    d = make_d(a, na, b, nb, c, nc, &nd);
    if (d == NULL) {
        puts("error");
        return -1;
    }

    printf("Массив a, элементов: %d\n", na);
    put_elements(a, na);
    printf("Массив b, элементов: %d\n", nb);
    put_elements(b, nb);
    printf("Массив c, элементов: %d\n", nc);
    put_elements(c, nc);
    printf("Массив d, элементов: %d\n", nd);
    put_elements(d, nd);

    free(a);
    free(b);
    free(c);
    free(d);

    return 0;
}

double* random_elements(double *ptr_array, int n) {
    for (int i = 0; i < n; i++)
        ptr_array[i] = (double)rand() / RAND_MAX * 2 - 1;
    return ptr_array;
}

int put_elements(double *ptr_array, int n) {
    printf("| индекс | значение |\n");
    for (int i = 0; i < n; i++)
        printf("| %6d | %8.3f |\n", i, ptr_array[i]);
    return n;
}

double* make_d(double *a, int na, double *b, int nb, double *c, int nc, int *nd) {
    double *d = (double*)malloc((na + nb + nc) * sizeof(double));
    if (d == NULL)
        return NULL;

    int k = 0;
    for (int i = 0; i < na; i++)
        if ((i + 1) % 4 != 0) {
            d[k] = a[i];
            k++;
        }
    for (int i = 0; i < nb; i++)
        if ((i + 1) % 4 != 0) {
            d[k] = b[i];
            k++;
        }
    for (int i = 0; i < nc; i++)
        if ((i + 1) % 4 != 0) {
            d[k] = c[i];
            k++;
        }

    *nd = k;
    return d;
}
