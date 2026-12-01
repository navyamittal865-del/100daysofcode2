/*
Question 132: Define an enum for traffic lights (RED, YELLOW, GREEN) and print 'Stop', 'Wait', or 'Go' based on its value.
*/

#include <stdio.h>

enum TrafficLight {RED, YELLOW, GREEN};
int main(void) {
    enum TrafficLight light;
    int choice;
    scanf("%d", &choice); light = choice;
    if (light == RED) printf("Stop\n");
    else if (light == YELLOW) printf("Wait\n");
    else if (light == GREEN) printf("Go\n");
    else printf("Invalid choice\n");
    return 0;
}
