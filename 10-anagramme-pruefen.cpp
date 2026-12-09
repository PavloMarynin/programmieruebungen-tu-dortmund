/*
 * Zwei Texte auf Anagramme prüfen
 * "ampel" und "palme" sind Anagramme. Jeder Buchstabe kommt in beiden
 * Wörtern gleich oft vor, auch wenn die Reihenfolge verschieden ist.
 */

#include <cstdio>

bool anagram_test(char const first_string[], char const second_string[]) {
    int zeichenZaehler[128] = {};

    for (int position = 0; first_string[position] != '\0'; position++) {
        int zeichenCode = first_string[position];
        zeichenZaehler[zeichenCode]++;
    }

    // Gleiche Zeichen aus beiden Texten heben sich beim Zählen auf.
    for (int position = 0; second_string[position] != '\0'; position++) {
        int zeichenCode = second_string[position];
        zeichenZaehler[zeichenCode]--;
    }

    for (int anzahl : zeichenZaehler) {
        if (anzahl != 0) {
            return false;
        }
    }

    return true;
}

int main() {
    char const ersterText[] = "ampel";
    char const zweiterText[] = "palme";

    if (anagram_test(ersterText, zweiterText)) {
        std::printf("\"%s\" und \"%s\" sind Anagramme.\n", ersterText, zweiterText);
    } else {
        std::printf("\"%s\" und \"%s\" sind keine Anagramme.\n", ersterText, zweiterText);
    }

    return 0;
}
