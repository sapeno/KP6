#include <stddef.h>
#include <stdbool.h>

typedef struct {
    char last_name[50];
    char initials[3];
    char gender;
    size_t numberOfSchool;
    bool medal_presence;
    int score;
    bool essay_credit;
} Applicant;