#include "types.h"
#include "ptr.h"

void func_0022d080(u8 *arg0);
void func_0046c750(s32 arg0);
s32 func_0046ca2c(s32 arg0);
s64 release_0022d104(u8 *arg0);
typedef s32 VFn6(void *);
typedef s32 VFn6_2(u8 *);
typedef s32 VFn7(void **, s32 *);
typedef s32 VFn9(u8 *, s32 *);
typedef s32 VFnA(u8 *, s32, s32, s32);
void MtNetRanking_updateConnect(u8 *arg0) {
    struct { s32 a, b, c; } sp0;
    void **temp_r0;
    void **temp_r0_2;
    void **temp_r0_3;
    void **temp_r0_4;

    temp_r0 = LDP(void *, arg0, 0x28);
    if (temp_r0 != NULL) {
        if ((VCALL(temp_r0, 0x6, VFn6)(temp_r0) != 0) && (VCALL(arg0, 0x6, VFn6_2)(arg0) == 0)) {
            temp_r0_2 = LDP(void *, arg0, 0x28);
            VCALL(temp_r0_2, 0x7, VFn7)(temp_r0_2, (void *)&sp0);
            VCALL(arg0, 0x9, VFn9)(arg0, (void *)&sp0);
        }
    } else if (VCALL(arg0, 0x6, VFn6_2)(arg0) == 0) {
        VCALL(arg0, 0xA, VFnA)(arg0, 0x80090008, 0, 0x80000000);
    }
    if ((VCALL(arg0, 0x6, VFn6_2)(arg0) != 0) && (LD(s32, arg0, 0x78) == 0)) {
        LD(s32, arg0, 0x78) = 1;
        goto block_10;
    }
    if (LD(s32, arg0, 0x78) == 1) {
block_10:
        VCALL(arg0, 0x7, VFn9)(arg0, (void *)&sp0);
        func_0022d080(arg0);
        temp_r0_3 = LDP(void *, arg0, 0x74);
        if (temp_r0_3 != NULL) {
            VCALL(temp_r0_3, 0x4, VFn7)(temp_r0_3, (void *)&sp0);
        }
        release_0022d104(arg0);
        LD(s32, arg0, 0x78) = 2;
    }
    func_0046c750((s32) (arg0 + 0x2C));
    if ((LD(s32, arg0, 0x78) == 2) && (func_0046ca2c((s32) (arg0 + 0x2C)) == 0)) {
        func_0022d080(arg0);
        temp_r0_4 = LDP(void *, arg0, 0x74);
        if (temp_r0_4 != NULL) {
            VCALL(temp_r0_4, 0x3, VFn6)(temp_r0_4);
        }
        release_0022d104(arg0);
        LD(s32, arg0, 0x78) = 3;
    }
}
