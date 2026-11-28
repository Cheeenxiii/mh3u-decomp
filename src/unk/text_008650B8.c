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
extern MtDTI uModel_DTI;
s32 openMovie(u8 *, s32, u8, s32, s32, s32);

void *func_008650b8(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&uModel_DTI);
    return a->vt->alloc(a, size, align, uModel_DTI.tag);
}

void func_008650f0(u8 *arg0, s32 arg1) {
    u8 temp;
    temp = (u8) (*(s32 *)((u8 *)(arg0) + 0x208));
    openMovie(arg0 + 0x30, arg1, temp, 0x80000, 0x10, 0);
}
