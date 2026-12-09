/*
 * Kleinsten Wert in einem Array finden
 * Ich starte mit dem ersten Wert und merke mir jeden kleineren Wert.
 * Bei {7, -3, 4} ist das Minimum -3.
 */

#include <cstdio>

int minimum(int const array[], int size) {
    int kleinsterWert = array[0];

    for (int i = 1; i < size; i++) {
        if (array[i] < kleinsterWert) {
            kleinsterWert = array[i];
        }
    }

    return kleinsterWert;
}

int main() {
    int array[] = {1, 5, 2, 4, 4, 1, 8};

    int result = minimum(array, 7);
    printf("Das Minimum im Array ist %i\n", result);

    return 0;
}
