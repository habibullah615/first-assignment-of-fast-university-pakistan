#include <stdio.h>

int main()
{
    float vi = 12.5;
    float a = 3.2;
    float t = 6.0;

    float vf;
    float distance;

    vf = vi + (a * t);

    distance = (vi * t) + (0.5 * a * t * t);

    printf("================ KINEMATICS MOTION REPORT ===============\n");

    printf("Initial Velocity: %.2f m/s\n", vi);

    printf("Acceleration: %.2f m/s^2\n", a);

    printf("Time Elapsed: %.2f s\n", t);

    printf("---------------------------------------------------------\n");

    printf("Calculated Final Velocity: %.2f m/s\n", vf);

    printf("Calculated Distance: %.2f m\n", distance);

    printf("=========================================================\n");

    return 0;
}