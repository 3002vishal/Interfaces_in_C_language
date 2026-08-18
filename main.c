
#include <stdio.h>
#include "shape_interface.h"


Shape* circle_create(double radius);

int main()
{
    Shape* shapes[2];
    shapes[0]= circle_create(5.0);
    shapes[1]= create_rectangle(3.0,4.0);

    for(int i=0;i<2;i++)
    {
        printf("area = %f",shape_area(shapes[i]));
    }
    return 0;
}
