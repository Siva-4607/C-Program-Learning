/* 
Prompt the value of radius form the user and using it,
derive the area of circle, surface area of sphere and the volume of sphere
*/
#include <stdio.h>
#include <math.h>

int main()
{
    double radius;
    double area;
    const double PI = 3.14159;
    double SurfaceArea;
    double volume;
    
    // Prompt the user

    printf("Enter the value of the radius: ");
    scanf("%lf", & radius);

    // Calculations 

    area  = PI * pow(radius, 2);
    SurfaceArea = 4 * PI * pow(radius, 2);
    volume = (4.0 / 3.0) * PI * pow(radius, 3);

    // Displaying the results

    printf("Area of circle: %.2lf sq.units\n", area);
    printf("Surface area of sphere: %.2lf sq.units\n", SurfaceArea);
    printf("Volume of the sphere: %.2lf cubic units\n", volume);
}