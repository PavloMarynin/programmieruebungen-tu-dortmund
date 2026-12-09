/*
 * Binäre Suche in einem aufsteigend sortierten Array
 * Ich vergleiche den Suchwert mit der Mitte und suche in der passenden
 * Hälfte weiter. 
 * Binäre Suche mit 14 Einträgen
 * Array = {2, 4, 6, 8, 10, 12, 14, 16, 18, 20, 22, 24, 26, 28}
 * Suchwert = 24
 *
 * Index 0 bis 13 -> Mitte 6, Wert 14 -> rechts weitersuchen.
 * Index 7 bis 13 -> Mitte 10, Wert 22 -> rechts weitersuchen.
 * Index 11 bis 13 -> Mitte 12, Wert 26 -> links weitersuchen.
 * Index 11 bis 11 -> Mitte 11, Wert 24 -> gefunden.
 *
 * Die Funktion gibt 11 zurück, weil die Indizes bei 0 beginnen.
 */

#include <stdio.h>

int binaere_suche(const int zahlen[], int anzahl, int suchwert) {
    int links = 0;
    int rechts = anzahl - 1;

    while (links <= rechts) {
        int mitte = links + (rechts - links) / 2;

        if (zahlen[mitte] == suchwert) {
            return mitte;
        }

        // Die Reihenfolge zeigt, welche Hälfte noch infrage kommt.
        if (zahlen[mitte] < suchwert) {
            links = mitte + 1;
        } else {
            rechts = mitte - 1;
        }
    }

    return -1;
}

int main(void) {
    const int zahlen[] = {2, 4, 6, 8, 10, 12, 14, 16, 18, 20, 22, 24, 26, 28};
    int anzahl = sizeof zahlen / sizeof zahlen[0];
    int suchwert = 24;
    int index = binaere_suche(zahlen, anzahl, suchwert);

    if (index >= 0) {
        printf("%d steht am Index %d.\n", suchwert, index);
    } else {
        printf("%d wurde nicht gefunden.\n", suchwert);
    }

    return 0;
}
