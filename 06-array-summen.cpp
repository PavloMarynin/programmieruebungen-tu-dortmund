/*
 * Summen an geraden und ungeraden Array-Positionen berechnen
 * Ich starte bei Index 0 und addiere jeden Wert zur passenden Summe.
 * Bei {3, 8, 2, 7} ergibt das 3 + 2 = 5 für die geraden Positionen
 * und 8 + 7 = 15 für die ungeraden Positionen.
 */

#include <cstdio>

void sum_even_odd_positions(int const array[], int size, int &sum_even, int &sum_odd) {
    sum_even = 0;
    sum_odd = 0;

    for (int i = 0; i < size; i++) {
        if (i % 2 == 0) {
            sum_even += array[i];
        } else {
            sum_odd += array[i];
        }
    }
}

int main() {
    int array[] = {8, 2, 10, 7, 1, 0, 3};
    int sum_even, sum_odd;

    sum_even_odd_positions(array, 7, sum_even, sum_odd);
    printf("Die Summe für die geraden Positionen ist %i.\n", sum_even);
    printf("Die Summe für die ungeraden Positionen ist %i.\n", sum_odd);

    return 0;
}
