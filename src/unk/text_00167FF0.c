#include "types.h"

typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
struct AllocatorVtbl {
    void *slot[9];
    void *(*alloc)(Allocator *self, u32 size, u32 align, u32 tag);
};
struct Allocator { AllocatorVtbl *vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI sAppEffect_DTI;
extern __weak void func_00502668(void);

void *func_00167ff0(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&sAppEffect_DTI);
    return a->vt->alloc(a, size, align, sAppEffect_DTI.tag);
}

void func_00168028(void)
{
    func_00502668();
}

void func_00168034(void)
{
}
