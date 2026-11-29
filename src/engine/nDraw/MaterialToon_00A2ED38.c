#include "types.h"
#include "ptr.h"

extern s32 data_00d693f8;
extern u32 *func_00a2ffd0(u32 id, u32 hash);
typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
typedef void *FnAlloc(Allocator *self, u32 size, u32 align, u32 tag);
struct AllocatorVtbl { P(void) slot[9]; FPTR(FnAlloc) alloc; };
struct Allocator { P(AllocatorVtbl) vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
typedef struct Obj { P(void) vt; } Obj;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI nDraw_MaterialToon_DTI;

void nDraw_MaterialToon_vf9(u32 *out, u32 param)
{
    u32 *p;
    p = func_00a2ffd0(param, 0x798aa11a);
    if (p == 0)
        p = (u32 *)&data_00d693f8;
    out[0] = p[0];
    out[1] = p[1];
    out[2] = p[2];
    out[3] = p[3];
}

static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&nDraw_MaterialToon_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, nDraw_MaterialToon_DTI.tag);
}
extern Obj *initMenuState(void *self, u32 hash);
extern P(void) data_00b72898;
void *nDraw_MaterialToon_createInstance(void)
{
    Obj *p = opnew(0x108, 0x10);
    if (p) {
        p = initMenuState(p, 0x20cc22cc);
        p->vt = &data_00b72898;
    }
    return p;
}
