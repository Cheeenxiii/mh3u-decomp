#include "types.h"

typedef struct Alloc Alloc;
typedef struct AllocVt { void *s[8]; void *(*alloc)(Alloc *, u32, u32); } AllocVt;
struct Alloc { AllocVt *vt; };
typedef struct G { u32 a; Alloc *cur; } G;
extern G data_00d69b08;
extern Alloc data_00d696a8;
extern Alloc data_00d69c08;
extern void *MtCtrPhysicalAllocator_alloc(Alloc *self, u32 size, u32 align, u32 a, u32 b);

void *func_00a440c0(u32 size)
{
    Alloc *a = data_00d69b08.cur;
    if (a != 0 && a != &data_00d696a8) return a->vt->alloc(a, size, 0x10);
    return MtCtrPhysicalAllocator_alloc(&data_00d69c08, size, 0x10, 0, 0);
}

void *func_00a44120(u32 size)
{
    Alloc *a = data_00d69b08.cur;
    if (a != 0 && a != &data_00d696a8) return a->vt->alloc(a, size, 0x10);
    return MtCtrPhysicalAllocator_alloc(&data_00d69c08, size, 0x10, 0, 0);
}
