#include "types.h"
#include "ptr.h"

unsigned long long func_00a166dc(void) { return 0x8000000ULL; }
extern P(void) data_00c3b978;
extern int func_00590c80(void *g, int a);
float calcAngle(void);
typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
typedef void *FnAlloc(Allocator *self, u32 size, u32 align, u32 tag);
struct AllocatorVtbl { P(void) slot[9]; FPTR(FnAlloc) alloc; };
struct Allocator { P(AllocatorVtbl) vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI uEffectControl_DTI;
extern void *init_00338d48(void *self);


static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&uEffectControl_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, uEffectControl_DTI.tag);
}
void *uEffectControl_createInstance(void)
{
    void *p = opnew(0x350, 0x10);
    if (p) return init_00338d48(p);
    return p;
}

s32 func_0089c8a8(u8 *self, u8 *arg1);
