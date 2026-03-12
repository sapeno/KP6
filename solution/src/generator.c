#include <stdio.h>
#include <stdlib.h>
#include "applicant.h"

void generate(Applicant * applicant) {
    size_t lastNameLen = rand() % 10 + 5;
    applicant->last_name[0] = rand() % 26 + 'A';
    applicant->initials[0] = rand() % 26 + 'A';
    applicant->initials[1] = rand() % 26 + 'A';

    for(size_t i = 1; i < lastNameLen; ++i)
        applicant->last_name[i] = rand() % 26 + 'a';
    
    int value = rand() % 2;

    applicant->gender = value ? 'M' : 'F';
    applicant->numberOfSchool = rand() % 250;
    applicant->medal_presence = rand() % 2;
    applicant->score = rand() % 301;
    applicant->essay_credit = rand() % 2;
}

int main(int argc, const char * argw[]) {
    if(argc < 2){
        printf("a%s\n", argw[0]);
        return 0;
    }

    int n = atoi(argw[1]);
    for(size_t i = 0; i < n; ++i){
        Applicant applicant;
        generate(&applicant);
        printf("%s %2s %c %zu %d %d %d\n",
            applicant.last_name,
            applicant.initials,
            applicant.gender,
            applicant.numberOfSchool,
            applicant.medal_presence,
            applicant.score,
            applicant.essay_credit);
    }

    return 0;
}
