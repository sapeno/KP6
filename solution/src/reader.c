#include <stdio.h>
#include "applicant.h"

void bufferedID(const char *dbName){
    FILE * file = fopen(dbName, "wb");
    Applicant applicant;
    int medal_presence;
    int essay_credit;
    int readedValues;
    do {
        readedValues = scanf("%s %2s %c %zu %d %d %d",
            applicant.last_name,
            applicant.initials,
            &applicant.gender,
            &applicant.numberOfSchool,
            &medal_presence,
            &applicant.score,
            &essay_credit);
        applicant.medal_presence = medal_presence;
        applicant.essay_credit = essay_credit;

        size_t writed = fwrite(&applicant, sizeof(Applicant), 1, file);
        if (writed != 1){
            printf("Warning\n");
        }
    } while(readedValues != -1);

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

