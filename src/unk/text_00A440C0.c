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

void *func_00a440c0(u32 size)
{
    Alloc *a = data_00d69b08.cur;
    if (a != 0 && a != &data_00d696a8) return CALL_FPTR(a->vt->alloc)(a, size, 0x10);
    return MtCtrPhysicalAllocator_alloc(&data_00d69c08, size, 0x10, 0, 0);
}

void *func_00a44120(u32 size)
{
    Alloc *a = data_00d69b08.cur;
    if (a != 0 && a != &data_00d696a8) return CALL_FPTR(a->vt->alloc)(a, size, 0x10);
    return MtCtrPhysicalAllocator_alloc(&data_00d69c08, size, 0x10, 0, 0);
}

void clear_00a44180(s32 arg0) {
    s32 var_r0;

    var_r0 = arg0;
    if (var_r0 & 1) {
        LD(s8, var_r0, 7) = 0;
        LD(s8, var_r0, 0) = 0;
        var_r0 += 1;
    } else {
        LD(s16, var_r0, 6) = 0;
    }
    LD(s16, var_r0, 0) = 0;
    LD(s16, var_r0, 2) = 0;
    LD(s16, var_r0, 4) = 0;
}

void clear_00a441a4(u8 *arg0) {
    LD(s32, arg0, 0) = 0;
    LD(s32, arg0, 4) = 0;
    LD(s16, arg0, 8) = 0;
}

void func_00a441b8(u8 *arg0) {
    LD(s32, arg0, 0) = 0;
    LD(s32, arg0, 4) = 0;
    LD(s32, arg0, 8) = 0;
}

void func_00a441cc(u8 *arg0) {
    LD(s32, arg0, 0) = 0;
    LD(s8, arg0, 4) = 0;
}

void reset_00a441dc(u8 *arg0) {
    LD(s32, arg0, 0) = 0;
    LD(s16, arg0, 4) = 0;
}
