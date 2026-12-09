/* Primzahlen mit dem Sieb des Eratosthenes zählen
 * Ich streiche die Vielfachen jeder Primzahl und zähle, was übrig bleibt.
 * Bis 10 sind das die Zahlen 2, 3, 5 und 7.
 *
 *
 *
 * Sieb des Eratosthenes
 *
 * Ich beginne mit den Zahlen von 2 bis n. Der erste unmarkierte
 * Kandidat ist 2. Ich markiere seine Vielfachen 4, 6, 8, 10 usw.
 * Danach kommt der nächste unmarkierte Kandidat, die 3.
 *
 * Bei 3 beginne ich mit 3 * 3 = 9, weil 6 schon bei der 2
 * markiert wurde. Allgemein beginne ich bei p * p, weil die
 * kleineren Vielfachen ab 2 * p schon einen kleineren Primteiler haben.
 *
 * Das reicht bis zur Quadratwurzel von n. Jede zusammengesetzte
 * Zahl bis n hat mindestens einen Primteiler in diesem Bereich.
 * Am Ende zähle ich die unmarkierten Zahlen. Bis 10 sind das
 * 2, 3, 5 und 7, also vier Primzahlen.
 */
#include <cstdio>

int n_primes(int n) {
    if (n < 2) {
        return 0;
    }

    unsigned int grenze = n;
    bool *gestrichen = new bool[grenze + 1]();

    for (unsigned int kandidat = 2; kandidat <= grenze / kandidat; kandidat++) {
        if (!gestrichen[kandidat]) {
            // Kleinere Vielfache wurden schon gestrichen.
            for (unsigned int vielfaches = kandidat * kandidat;
                 vielfaches <= grenze; vielfaches += kandidat) {
                gestrichen[vielfaches] = true;
            }
        }
    }

    int anzahl = 0;
    for (unsigned int zahl = 2; zahl <= grenze; zahl++) {
        if (!gestrichen[zahl]) {
            anzahl++;
        }
    }

    delete[] gestrichen;
    return anzahl;
}

int main() {
    int grenze = 30;
    int anzahl = n_primes(grenze);

    printf("Bis %d gibt es %d Primzahlen.\n", grenze, anzahl);
    return 0;
}
