#include "types.h"
#include "ptr.h"

unsigned long long func_00a29814(void) { return 0x4000000ULL; }
extern P(void) data_00c3b978;
extern int func_00590c80(void *g, int a);
float calcAngle(void);
typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
typedef void *FnAlloc(Allocator *self, u32 size, u32 align, u32 tag);
struct AllocatorVtbl { P(void) slot[9]; FPTR(FnAlloc) alloc; };
struct Allocator { P(AllocatorVtbl) vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
typedef struct Obj { P(void) vt; } Obj;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI uStagePropertyScheduler_DTI;
extern Obj *init_001f56e4(void *self);
extern P(void) uStagePropertyScheduler_vftable;


static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&uStagePropertyScheduler_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, uStagePropertyScheduler_DTI.tag);
}
void *uStagePropertyScheduler_createInstance(void)
{
    Obj *p = opnew(0x58, 0x10);
    if (p) {
        p = init_001f56e4(p);
        p->vt = &uStagePropertyScheduler_vftable;
    }
    return p;
}
