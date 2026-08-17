#include <stdlib.h>
#include <math.h>
#include "shape_interface.h"

// base should be the first member for safe upcasting 



typedef struct {
    Shape base;    
    double radius;

} Circle;

static double circle_area(const Shape* self)
{
    const Circle* c = (const Circle*)self; // upcasting
     
    return 3.14*c->radius*c->radius;
}

static double circle_perimeter(const Shape* self)
{
    const Circle* c = (const Circle *)self;

    return 2*3*c->radius;
}

static void circle_destroy(Shape* self)
{
    free(self);
}

static const ShapeVTable circle_vtable ={
    .area = circle_area,
    .perimeter = circle_perimeter,
    .destroy = circle_destroy

};

Shape* circle_create(double radius)
{
    Circle * c = malloc(sizeof(Circle));
    c->base.vtable= &circle_vtable;
    c->radius = radius;
    return &c->base;
}





