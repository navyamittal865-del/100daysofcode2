/*
Question 145: Return a structure containing top student's details from a function.
*/

#include <stdio.h>

struct Student { char name[50]; int roll_no; float marks; };
struct Student findTop(struct Student s[], int n) {
    int i, top = 0;
    for (i = 1; i < n; i++) if (s[i].marks > s[top].marks) top = i;
    return s[top];
}
int main(void) {
    struct Student s[5], topStudent;
    int i;
    for (i = 0; i < 5; i++) scanf("%49s %d %f", s[i].name, &s[i].roll_no, &s[i].marks);
    topStudent = findTop(s, 5);
    printf("%s %d %.2f\n", topStudent.name, topStudent.roll_no, topStudent.marks);
    return 0;
}
