#include <stdio.h>
#define SIZE 12
main()
{
    int a[SIZE] = {1, 3, 5, 4, 7, 2, 99, 16, 45, 67, 89, 45};
    int indeks;
    long total = 0; 
    for (indeks = 0; indeks < SIZE; indeks++)
    {
        total += a[indeks];
    }
    printf("\nTotal Setiap Elemen Array adalah %ld\n", total);
    return 0;
}
