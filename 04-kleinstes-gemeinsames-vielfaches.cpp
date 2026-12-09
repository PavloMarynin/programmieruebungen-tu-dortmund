/*
 * Kleinstes gemeinsames Vielfaches berechnen
 *
 * Ich bestimme zuerst den größten gemeinsamen Teiler (ggT). Bei 12 und 18
 * ist das die 6, weil sie die größte Zahl ist, die beide ohne Rest teilt.
 * Das kleinste gemeinsame Vielfache (kgV) ist die kleinste positive Zahl,
 * die durch beide Zahlen teilbar ist. Für 12 und 18 ergibt sich 12 * 18 / 6 = 36.
 */

#include <cstdio>

int gcd(int a, int b) {
    while (a != b) {
        if (a > b) {
            a = a - b;
        } else {
            b = b - a;
        }
    }

    return a;
}

int lcm(int a, int b) {
    int g = gcd(a, b);
    int result = (a * b) / g;
    return result;
}

int main() {
    int a = 5;
    int b = 11;

    int result = lcm(a, b);
    printf("Das kleinste gemeinsame Vielfache von %i und %i ist %i.\n", a, b, result);

    return 0;
}
