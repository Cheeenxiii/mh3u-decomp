#include "types.h"

extern s32 MtGeomAABB_DTI;

extern void *func_00105828(void *);

void MtGeomAABB_dtor(void *this)
{
    void *p;
    void **vtable;

    p = func_00105828((void *)&MtGeomAABB_DTI);
    vtable = *(void ***)p;
    ((void (*)(void *, void *))vtable[0xb])(p, this);
}
