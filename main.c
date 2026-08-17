
#include <stdio.h>
#include "shape_interface.h"

Shape* circle_create(double radius);

int main()
{
    Shape* shapes[2];
    shapes[0]= circle_create(5.0);

    for(int i=0;i<1;i++)
    {
        printf("area = %f",shape_area(shapes[i]));
    }
    return 0;
}
