
#include <stdio.h>
int main() {
    int hasPrerequisite, isCourseFull;

    printf("Have you completed the pre-requisite? (1 for yes, 0 for no): ");
    scanf("%d", &hasPrerequisite);

    printf("Is the course full? (1 for yes, 0 for no): ");
    scanf("%d", &isCourseFull);
    if (hasPrerequisite == 1 && isCourseFull == 0) {
        printf("Enrolled successfully\n");
    } else if (hasPrerequisite == 0 && isCourseFull == 1) {
        printf("Cannot enroll: prerequisite missing and course is full\n");
    } else if (hasPrerequisite == 0) {
        printf("Cannot enroll: prerequisite missing\n");
    } else if (isCourseFull == 1) {
        printf("Cannot enroll: course is full\n");
    }

    return 0;
}
