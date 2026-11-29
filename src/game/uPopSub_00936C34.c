#include "types.h"
#include "ptr.h"

s32 func_00564f48(u8 *self);
s32 uBaseModel_vf22(u8 *, s32);
typedef s32 VFn16(u8 *, s32);
void uBaseModel_vf10(u8 *self);
typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };
extern void *uBaseModel_dtor_00197e80(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 uPopSub_DTI;

void func_00936c34(u8 *self) {
    func_00564f48(self);
}

void uPopSub_vf22(u8 *arg0, s32 arg1) {
    s32 temp_r1;
    s32 var_r4;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r5;

    if (LD(u8, arg0, 0x1ED) == 0x81) {
        var_r4 = 0;
        do {
            temp_r5 = arg0 + (var_r4 * 4);
            temp_r0 = LDP(void, temp_r5, 0x2B0);
            if (temp_r0 != NULL) {
                temp_r1 = LD(s32, temp_r0, 4) & 7;
                if ((temp_r1 != 2) && (temp_r1 != 1)) {
                    LDP(void, temp_r5, 0x2B0) = NULL;
                } else {
                    VCALL(temp_r0, 0x16, VFn16)(temp_r0, arg1);
                    temp_r0_2 = LDP(void, temp_r5, 0x2B0);
                    LD(s32, temp_r0_2, 0x108) = 0;
                    LD(s32, temp_r0_2, 0x10C) = 0;
                    LD(s32, temp_r0_2, 0x110) = 0;
                    LD(s32, temp_r0_2, 0x114) = 0;
                    LD(s32, temp_r0_2, 0x118) = 0;
                    LD(s32, temp_r0_2, 0x11C) = 0;
                    LD(s32, temp_r0_2, 0x120) = 0;
                    LD(s32, temp_r0_2, 0x124) = 0;
                    LD(s32, temp_r0_2, 0x128) = 0;
                    LD(s32, temp_r0_2, 0x12C) = 0;
                    LD(s32, temp_r0_2, 0x130) = 0;
                    LD(s32, temp_r0_2, 0x134) = 0;
                    LD(s32, temp_r0_2, 0x138) = 0;
                    LD(s32, temp_r0_2, 0x13C) = 0;
                    LD(s32, temp_r0_2, 0x140) = 0;
                    LD(s32, temp_r0_2, 0x144) = 0;
                }
            }
            var_r4 += 1;
        } while (var_r4 < 3);
    }
    uBaseModel_vf22(arg0, arg1);
}

void func_00936cf0(u8 *self) {
    uBaseModel_vf10(self);
}

void uPopSub_vf1(void *self)
{
    void *p = uBaseModel_dtor_00197e80(self);
    Allocator *a = MtDTI_allocator(&uPopSub_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
