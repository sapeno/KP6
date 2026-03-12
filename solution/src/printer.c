#include <stdio.h>
#include "applicant.h"

void bufferedID(const char *dbName){
    FILE * file = fopen(dbName, "rb");
    Applicant applicant;
    int medal_presence;
    int essay_credit;
    int readedValues;
    while(!feof(file)) {
        size_t readed = fread(&applicant, sizeof(Applicant), 1, file);
        if (readed != 1){
            break;
        }
        readedValues = printf("%s %2s %c %zu %d %d %d\n",
            applicant.last_name,
            applicant.initials,
            applicant.gender,
            applicant.numberOfSchool,
            applicant.medal_presence,
            applicant.score,
            applicant.essay_credit);
    }
    fclose(file);
}

int main( int argc, const char * argw[]){
    if (argc < 2){
        printf("you are down\n");
        return 0;
    }

    bufferedID(argw[1]);
    return 0;
}

// исправить двойной пробел после фамилии и изменение булевого типа на противоположный