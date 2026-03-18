# Назва виконуваного файлу
TARGET = networking_tool

# Компілятор та прапорці
CC = gcc
CFLAGS = -Wall -Wextra

# Файл логів
LOG_FILE = network.log

all: $(TARGET)

$(TARGET): main.c
	$(CC) $(CFLAGS) main.c -o $(TARGET)

# Створення файлу з обмеженими правами
setup:
	touch $(LOG_FILE)
	chmod 222 $(LOG_FILE)

# Запуск програми
run: $(TARGET)
	./$(TARGET)

# Спроба прочитати файл (тут ми побачимо помилку cat)
check_cat:
	@echo "--- Спроба прочитати $(LOG_FILE) через cat ---"
	-cat $(LOG_FILE)

# Відновлення прав для читання (щоб побачити результат)
restore:
	chmod 644 $(LOG_FILE)
	@echo "Права відновлено. Тепер можна читати файл."

clean:
	rm -f $(TARGET) $(LOG_FILE)
