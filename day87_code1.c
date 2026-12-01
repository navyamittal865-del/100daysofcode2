/*
Question 137: Create an enum for user roles (ADMIN, USER, GUEST) and display messages based on role.
*/

#include <stdio.h>

enum Role {ADMIN, USER, GUEST};
int main(void) {
    int role;
    scanf("%d", &role);
    if (role == ADMIN) printf("Welcome Admin\n");
    else if (role == USER) printf("Welcome User\n");
    else if (role == GUEST) printf("Welcome Guest\n");
    else printf("Invalid role\n");
    return 0;
}
