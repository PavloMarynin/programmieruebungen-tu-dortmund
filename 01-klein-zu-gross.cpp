/*
 * Kleinbuchstaben in Großbuchstaben umwandeln
 * Liest einen Buchstaben von 'a' bis 'z' mit scanf ein und
 * gibt den passenden Großbuchstaben in einer eigenen Zeile aus.
 */

#include <cstdio>

char klein;
char gross;

int main() {
    printf("Geben Sie eine kleine Buchstabe ein: ");

    scanf("%c", &klein);

    gross = klein - 32;
    printf("%c\n", gross);
}
