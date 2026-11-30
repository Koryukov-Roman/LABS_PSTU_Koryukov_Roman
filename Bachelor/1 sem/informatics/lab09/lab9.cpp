#include <stdio.h>
#include <string.h>
#include <ctype.h>

#define MAXLINE 255
#define MAXWORDS 100

//todo Функция для приведения символа к нижнему регистру
char to_lower_char(char c) {
    return (char)tolower((unsigned char)c);
}

//todo Есть ли в строке слова, начинающиеся на одну и ту же букву
//? Возвращает 1, если повторяющиеся первые буквы ЕСТЬ, и 0, если НЕТ
int has_same_first_letters(const char *line) {
    char temp[MAXLINE];
    strcpy(temp, line); //? Делаем копию строки, так как strtok её изменяет

    char first_letters[MAXWORDS];
    int word_count = 0;

    //? Разделители слов: пробел, табуляция, перенос строки и знаки препинания
    const char *delims = " \t\n\r.,!?;:-()\"'";
    char *word = strtok(temp, delims);

    while (word != NULL) {
        char first = to_lower_char(word[0]);
        
        //! Проверяем, встречалась ли уже эта первая буква в текущей строке
        for (int i = 0; i < word_count; i++) {
            if (first_letters[i] == first) {
                return 1; //todo Нашли совпадение, строка нам не подходит
            }
        }
        
        first_letters[word_count++] = first;
        word = strtok(NULL, delims);
    }
    return 0; //? Все слова начинаются на разные буквы
}

int main() {
    FILE *f1, *f2;
    char buf[MAXLINE];

    //todo Создание файла F1 (не менее 10 строк)
    //! Используем латиницу, чтобы избежать проблем с кодировками
    f1 = fopen("F1.txt", "w");
    if (f1 == NULL) {
        printf("Error opening F1.txt for writing!\n");
        return 1;
    }

    fputs("Apple banana cherry date.\n", f1);             // Подходит (a, b, c, d)
    fputs("Big brown bear sleeps.\n", f1);               // НЕ подходит (Big, brown, bear -> 'b')
    fputs("Cat runs fast today.\n", f1);                 // Подходит (c, r, f, t)
    fputs("Dog drinks cold water.\n", f1);               // НЕ подходит (Dog, drinks -> 'd')
    fputs("Elephant is very huge.\n", f1);               // Подходит (e, i, v, h)
    fputs("Five funny frogs jump.\n", f1);               // НЕ подходит (Five, funny, frogs -> 'f')
    fputs("Green tree stands alone.\n", f1);             // Подходит (g, t, s, a)
    fputs("Happy people love sun.\n", f1);               // Подходит (h, p, l, s)
    fputs("Ice melts in warm spring.\n", f1);            // Подходит (i, m, i -> НЕ подходит: Ice, in)
    fputs("Just keep going forward.\n", f1);             // Подходит (j, k, g, f)
    fputs("My cat is a pet.\n", f1);                     // Подходит (m, c, i, a, p) -> короткое слово "a"

    fclose(f1);
    printf("File F1.txt successfully created.\n\n");

    //todo Копирование нужных строк из F1 в F2
    f1 = fopen("F1.txt", "r");
    f2 = fopen("F2.txt", "w");
    if (f1 == NULL || f2 == NULL) {
        printf("Error opening files for filtering!\n");
        return 1;
    }

    printf("Lines copied to F2.txt:\n");
    printf("----------------------------------------\n");
    while (fgets(buf, MAXLINE, f1) != NULL) {
        if (!has_same_first_letters(buf)) {
            fputs(buf, f2);
            printf("%s", buf);
        }
    }
    printf("----------------------------------------\n\n");

    fclose(f1);
    fclose(f2);

    //todo Поиск самого короткого слова в файле F2
    f2 = fopen("F2.txt", "r");
    if (f2 == NULL) {
        printf("Error opening F2.txt for reading!\n");
        return 1;
    }

    char shortest_word[MAXLINE] = "";
    int min_len = MAXLINE;
    const char *delims = " \t\n\r.,!?;:-()\"'";

    while (fgets(buf, MAXLINE, f2) != NULL) {
        char *word = strtok(buf, delims);
        while (word != NULL) {
            int len = (int)strlen(word);
            if (len > 0 && len < min_len) {
                min_len = len;
                strcpy(shortest_word, word);
            }
            word = strtok(NULL, delims);
        }
    }

    fclose(f2);

    if (min_len < MAXLINE) {
        printf("Shortest word in F2.txt: \"%s\" (length: %d)\n", shortest_word, min_len);
    } else {
        printf("File F2.txt is empty or contains no words.\n");
    }

    return 0;
}