#include<stdio.h>
#include<math.h>
#define PI 3.1415926535897932384

int main(void)
{
    double radius = 0.0;
    double area = 0.0;
    double serf_area = 0.00;
    double volume = 0.0;

    printf("Enter the radius of the circle: ");
    do{
        scanf("%lf", &radius);
        if(radius <= 0 )
        {
            printf("Invalid input, try again: ");
        }
    }while(radius <= 0 );

    area = PI * pow(radius, 2);
    serf_area = 4 * area;
    volume = 3/4 * PI *pow(radius, 3);

    printf("The area of the circle is: %.2lf, and the surface ara of the curface is: %.2lf, the volume is: %.2lf\n", area, serf_area, volume);

    return 0;
}
