#include <stdio.h>
#include <string.h>

int main()
{
    enum TrafficLight {RED, YELLOW, GREEN};
    enum TrafficLight light;
    char color[10];

    printf("Enter traffic light (RED/YELLOW/GREEN): ");
    scanf("%s", color);

    if(strcmp(color, "RED") == 0)
        light = RED;
    else if(strcmp(color, "YELLOW") == 0)
        light = YELLOW;
    else if(strcmp(color, "GREEN") == 0)
        light = GREEN;
    else
    {
        printf("Invalid color");
        return 0;
    }

    if(light == RED)
        printf("Stop");
    else if(light == YELLOW)
        printf("Wait");
    else if(light == GREEN)
        printf("Go");

    return 0;
}
