#include "types.h"
typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
struct AllocatorVtbl { void *slot[9]; void *(*alloc)(Allocator *self, u32 size, u32 align, u32 tag); };
struct Allocator { AllocatorVtbl *vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
typedef struct Obj { void *vt; } Obj;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI nDraw_MaterialToonSMEM_DTI;
static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&nDraw_MaterialToonSMEM_DTI);
    return a->vt->alloc(a, size, align, nDraw_MaterialToonSMEM_DTI.tag);
}
extern Obj *initMenuState(void *self, u32 hash);
extern void *data_00b7308c;
void *nDraw_MaterialToonSMEM_createInstance(void)
{
    Obj *p = opnew(0x108, 0x10);
    if (p) {
        p = initMenuState(p, 0x8db62d1);
        p->vt = &data_00b7308c;
    }
    return p;
}
