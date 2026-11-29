#include "types.h"
#include "ptr.h"

typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
typedef void *FnAlloc(Allocator *self, u32 size, u32 align, u32 tag);
struct AllocatorVtbl {
    P(void) slot[9];
    FPTR(FnAlloc) alloc;
};
struct Allocator { P(AllocatorVtbl) vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI uEffectControl_DTI;

void *func_00338fe8(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&uEffectControl_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, uEffectControl_DTI.tag);
}

void func_00339020(u8 *arg0, s8 arg1) {
    LD(s8, arg0, 0x67) = arg1;
}

void func_00339028(u8 *arg0, s8 arg1) {
    LD(s8, arg0, 0x65) = arg1;
}

void func_00339030(void) {

}

void func_00339034(u8 *arg0, s16 arg1) {
    LD(s16, arg0, 0x6A) = arg1;
}

void func_0033903c(u8 *arg0, s16 arg1) {
    LD(s16, arg0, 0x68) = arg1;
}

void func_00339044(u8 *arg0, s16 arg1) {
    LD(s16, arg0, 0x6C) = arg1;
}

s32 func_0033904c(u8 *arg0) {
    return (LD(s32, arg0, 0x40));
}
