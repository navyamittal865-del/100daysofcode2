/*
Question 142: Store details of 5 students in an array of structures and print all.
*/

#include <stdio.h>

struct Student { char name[50]; int roll_no; float marks; };
int main(void) {
    struct Student s[5];
    int i;
    for (i = 0; i < 5; i++) scanf("%49s %d %f", s[i].name, &s[i].roll_no, &s[i].marks);
    for (i = 0; i < 5; i++) printf("%s %d %.2f\n", s[i].name, s[i].roll_no, s[i].marks);
    return 0;
}
