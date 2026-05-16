#include <stdio.h>
#include <unistd.h> // For UNIX sleep, not for microcontrollers

void red_light() {
    printf("RED light ON\n");
}

void yellow_light() {
    printf("YELLOW light ON\n");
}

void green_light() {
    printf("GREEN light ON\n");
}

int main() {
    while(1) {
        red_light();
        sleep(5);           // RED for 5 seconds
        green_light();
        sleep(5);           // GREEN for 5 seconds
        yellow_light();
        sleep(2);           // YELLOW for 2 seconds
    }
    return 0;
}