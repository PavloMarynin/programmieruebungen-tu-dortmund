/*
 * Quadratzahlen zählen
 * Gibt zurück, wie viele Quadratzahlen im Bereich von 1 bis n liegen.
 */

#include <cstdio>

int numberPerfectSquares(int n) {
    int anzahl = 0;

    for (int wurzel = 1; wurzel <= n / wurzel; wurzel++) {
        anzahl++;
    }

    return anzahl;
}

int main() {
    int n = 100;

    int result = numberPerfectSquares(n);
    printf("Die Anzahl der Quadratzahlen zwischen 1 und %i ist %i.\n", n, result);

    return 0;
}
