#include <stdio.h>

#define MAX_LEN 256

int main(void) {
    char str[MAX_LEN];

    printf("Введіть текстовий рядок: ");
    if (fgets(str, sizeof(str), stdin) == NULL) {
        return 1;
    }

    int write_idx = 0;
    for (int read_idx = 0; str[read_idx] != '\0'; read_idx++) {
        char c = str[read_idx];
        // Перевірка на символи пунктуації (.,!?-;: та лапки)
        if (c != '.' && c != ',' && c != '-' && c != '!' &&
            c != '?' && c != ';' && c != ':' && c != '"' && c != '\'') {
            str[write_idx] = c;
            write_idx++;
        }
    }
    str[write_idx] = '\0';

    printf("Результат після видалення пунктуації:\n%s", str);
    return 0;
}