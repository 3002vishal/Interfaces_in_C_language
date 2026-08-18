#include <stdlib.h>
#include "shape_interface.h"

typedef struct {
    Shape base;
    double  l ;
    double b;
} Rectangle;

static double rectangle_area(const Shape * shape)
{
    const Rectangle* rectangle = (const Rectangle*) shape;
    return rectangle->b * rectangle->l;
    
}

static double rectangle_perimeter(const Shape* shape)
{
    const Rectangle* rectangle = (const Rectangle*) shape;
    return (rectangle->b + rectangle->l)*2;
}

static void rectangle_destroy( Shape* shape)
{
        free(shape);
}

const ShapeVTable rectangle_vtable ={
    .area= rectangle_area,
    .perimeter= rectangle_perimeter,
    .destroy= rectangle_destroy
};

Shape* create_rectangle(double l, double b)
{
    Rectangle* r = malloc(sizeof(Rectangle));
    
    r->base.vtable= &rectangle_vtable;
    r->b= b;
    r->l = l;

    return &r->base;


}

