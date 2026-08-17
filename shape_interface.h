#ifndef SHAPE_INTERFACE_H
#define SHAPE_INTERFACE_H

typedef struct Shape Shape;

typedef struct
{
    double (*area)(const Shape* self);
    double (*perimeter)(const Shape* self);
    void (*destroy)(Shape* self);
    
} ShapeVTable;

struct Shape{
   const  ShapeVTable* vtable;
};

static inline double shape_area (const Shape* s)
{
    return s->vtable->area(s);
}

static inline double shape_perimeter(const Shape* s)
{
    return s->vtable->perimeter(s);
}

static inline int shape_destroy(Shape* s)
{
    s->vtable->destroy(s);
}

#endif


