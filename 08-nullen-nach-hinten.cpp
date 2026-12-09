/*
 * Nullen ans Array-Ende verschieben
 * Aus {0, 4, 0, -2, 6} wird {4, -2, 6, 0, 0}.
 */

#include <cstdio>

void move_zeros(int array[], int size) {
    // ziel ist die nächste Position für einen Wert ungleich 0.
    int ziel = 0;

    for (int i = 0; i < size; i++) {
        if (array[i] != 0) {
            array[ziel] = array[i];
            ziel++;
        }
    }

    while (ziel < size) {
        array[ziel] = 0;
        ziel++;
    }
}

int main() {
    int array[] = {0, 4, 0, -2, 6};
    int size = 5;

    move_zeros(array, size);

    for (int i = 0; i < size; i++) {
        std::printf("%d ", array[i]);
    }
    std::printf("\n");

    return 0;
}
