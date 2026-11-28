#include "types.h"

extern s32 MtGeomAABB_DTI;

extern void *MtDTI_allocator(void *);

void MtGeomAABB_dtor(void *this)
{
    void *p;
    void **vtable;

    p = MtDTI_allocator((void *)&MtGeomAABB_DTI);
    vtable = *(void ***)p;
    ((void (*)(void *, void *))vtable[0xb])(p, this);
}
