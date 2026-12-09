/*
 * Ein Array nach links drehen
 * Die Werte am Anfang rücken in derselben Reihenfolge ans Ende.
 * Bei {4, 9, 2, 6} und k = 1 entsteht so {9, 2, 6, 4}.
 */

#include <cstdio>

void reverse_range(int array[], int links, int rechts) {
    while (links < rechts) {
        int temp = array[links];
        array[links] = array[rechts];
        array[rechts] = temp;
        links++;
        rechts--;
    }
}

void shift_array(int array[], int size, int k) {
    if (size < 2) {
        return;
    }

    k %= size;
    if (k == 0) {
        return;
    }

    reverse_range(array, 0, k - 1);
    reverse_range(array, k, size - 1);
    reverse_range(array, 0, size - 1);
}

void print_array(int const array[], int size) {
    for (int i = 0; i < size; i++) {
        printf("%i ", array[i]);
    }
    printf("\n");
}

int main() {
    int array[] = {8, 2, 10, 7, 1, 0, 3};

    print_array(array, 7);
    shift_array(array, 7, 3);
    print_array(array, 7);

    return 0;
}
