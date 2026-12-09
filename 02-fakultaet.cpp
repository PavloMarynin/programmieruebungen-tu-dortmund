/*
 * Fakultät berechnen
 * factorial(x) multipliziert die Zahlen von x bis 2 und gibt x! zurück.
 * Für x = 0 und x = 1 ergibt sich 1. Das Ergebnis muss in int passen.
 */

#include <cstdio>

int factorial(int x) {
    int fakultaet = 1;

    for (int i = x; i > 1; i--) {
        fakultaet = fakultaet * i;
    }

    return fakultaet;
}

int main() {
    int a = 5;

    int result = factorial(a);
    printf("Die Fakultät von %i ist %i\n", a, result);

    return 0;
}
