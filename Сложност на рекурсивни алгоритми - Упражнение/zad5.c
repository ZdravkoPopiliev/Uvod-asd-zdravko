/*Изведете рекурсивно всички двоични низове с дължина n.
Примерен вход: n = 3 => Изход: 000, 001, 010, 011, 100, 101, 110, 111. Каква е сложността? - O(2 a nta)*/

#include <stdio.h>

void funk(char str[], int position, int n) {
    if (position == n) {
        str[n] = '\0';
        printf("%s\n", str);
        return;
    }
    str[position] = '0';
    funk(str, position + 1, n);
    str[position] = '1';
    funk(str, position + 1, n);
}

int main() {
    int n = 4;
    char str[100];
    funk(str, 0, n);
    return 0;
}