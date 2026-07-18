#include <stdio.h>

int  main() {
    char nama[50];
    int umur;

    for (int i = 1; i <= 15; i++) {
        printf("Masukkan nama ke-%d : ", i);
        scanf("%s", &nama);

        printf("Masukkan umur ke-%d : ", i);
        scanf("%d", &umur);

        printf ("\nData diri ke-%d: Nama = %s, Umur = %d\n", i, nama, umur);

    }
    return 0;
}
