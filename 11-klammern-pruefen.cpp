/*
 * Klammern prüfen
 * Ich zähle die Klammern, die noch geschlossen werden müssen.
 * Bei "(())" passt alles. Bei ")(" kommt die erste Klammer zu früh.
 */

#include <cstdio>

bool balanced_parentheses(char const string[]) {
    int offeneKlammern = 0;

    for (int position = 0; string[position] != '\0'; position++) {
        if (string[position] == '(') {
            offeneKlammern++;
        } else {
            // Jede schließende Klammer braucht eine offene Klammer.
            if (offeneKlammern == 0) {
                return false;
            }
            offeneKlammern--;
        }
    }

    return offeneKlammern == 0;
}

int main() {
    char const ersterText[] = "(())";
    char const zweiterText[] = ")(";

    printf("\"%s\" ist %s.\n", ersterText,
           balanced_parentheses(ersterText) ? "gültig" : "ungültig");
    printf("\"%s\" ist %s.\n", zweiterText,
           balanced_parentheses(zweiterText) ? "gültig" : "ungültig");

    return 0;
}
