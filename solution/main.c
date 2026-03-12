#include "applicant.h"
#include <stdio.h>
#include <string.h>

void search(const char *file_name) {
    FILE *file = fopen(file_name, "rb");

    if (file == NULL)
        printf("Не удалось открыть файл\n");

    int p1, p2;
    printf("Введите промежуток, в котором должна находится сумма баллов абитуриента\n");
    scanf("%d %d", &p1, &p2);

    Applicant applicant;

    int counter = 0;

    while(fread(&applicant, sizeof(Applicant), 1, file) == 1){
        if (applicant.score >= p1 && applicant.score <= p2){
            counter++;
            printf("%s %2s %c %zu %d %d %d \n", applicant.last_name, applicant.initials, applicant.gender, applicant.numberOfSchool, applicant.medal_presence, applicant.score, applicant.essay_credit);
        }
    }


    if (counter == 0)
        printf("Нет абитуриентов с баллами в заданном промежутке\n");
    else
        printf("Колличество абитуриентов с баллами в заданном промежутке: %d \n", counter);

    fclose(file);

}

int main(int argc, const char* argv[]){
    search(argv[1]);
    return 0;
}
