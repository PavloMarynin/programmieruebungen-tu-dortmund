/*
 * Prüfen, ob eine Zahl eine Primzahl ist
 * Eine Primzahl ist eine ganze Zahl größer als 1 mit genau zwei
 * positiven Teilern. Bei 7 sind das 1 und 7. Die 9 ist auch durch 3 teilbar.
 */

#include <cstdio>

bool ist_primzahl(int zahl) {
    if (zahl < 2) {
        return false;
    }

    // Es reicht, bis zur Quadratwurzel nach Teilern zu suchen.
    for (int teiler = 2; teiler <= zahl / teiler; teiler++) {
        if (zahl % teiler == 0) {
            return false;
        }
    }

    return true;
}

int main() {
    int zahl;

    printf("Gib eine ganze Zahl ein: ");
    if (scanf("%d", &zahl) != 1) {
        printf("Bitte gib eine ganze Zahl ein.\n");
        return 1;
    }

    printf("%d ist %s Primzahl.\n", zahl, ist_primzahl(zahl) ? "eine" : "keine");

    return 0;
}
