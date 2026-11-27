#include "types.h"

extern void *func_00105828(void *);

void MtGeomAABB_dtor(void *this)
{
    void *p;
    void **vtable;

    p = func_00105828((void *)0xd612d4);
    vtable = *(void ***)p;
    ((void (*)(void *, void *))vtable[0xb])(p, this);
}
