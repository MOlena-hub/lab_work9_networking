#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <errno.h>
#include <string.h>

int main() {
    const char *filename = "network.log";

    // Спроба ПРОЧИТАТИ файл (має повернути помилку)
    printf("--- Спроба читання файлу %s ---\n", filename);
    FILE *read_ptr = fopen(filename, "r");
    if (read_ptr == NULL) {
        printf("Результат: Читання ЗАБОРОНЕНО (Очікувано). Помилка: %s\n", strerror(errno));
    } else {
        printf("Результат: Читання дозволено (Неочікувано!)\n");
        fclose(read_ptr);
    }

    printf("\n");

    // Спроба ЗАПИСАТИ у файл (має спрацювати)
    printf("--- Спроба запису у файл %s ---\n", filename);
    FILE *write_ptr = fopen(filename, "a"); // Режим додавання
    if (write_ptr == NULL) {
        perror("Результат: Помилка запису");
        return 1;
    } else {
        fprintf(write_ptr, "[LOG] Пакет отримано. ID: %d, Статус: OK\n", rand() % 1000);
        printf("Результат: Запис УСПІШНИЙ. Дані додано 'наосліп'.\n");
        fclose(write_ptr);
    }

    return 0;
}

