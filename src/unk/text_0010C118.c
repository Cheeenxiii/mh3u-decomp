#include "types.h"
#include "ptr.h"
typedef struct Alloc Alloc;
typedef void *FnAlloc(Alloc *, u32, u32);
typedef struct AllocVt { P(void) s[8]; FPTR(FnAlloc) alloc; } AllocVt;
struct Alloc { P(AllocVt) vt; };
typedef struct G { u32 a; P(Alloc) cur; } G;
extern G data_00d69b08;
extern Alloc data_00d696a8;
extern Alloc data_00d69c08;
extern void *MtCtrPhysicalAllocator_alloc(Alloc *self, u32 size, u32 align, u32 a, u32 b);
void *func_0010c118(u32 size)
{
    Alloc *a = data_00d69b08.cur;
    if (a != 0 && a != &data_00d696a8) return CALL_FPTR(a->vt->alloc)(a, size, 0x10);
    return MtCtrPhysicalAllocator_alloc(&data_00d69c08, size, 0x10, 0, 0);
}
