/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void clearSlot(s32 arg0, s32 arg1);
void func_00941ed4(u8 *arg0);
s32 nNetwork_nSharedMemory_Object_dtor_00942088(s32 arg0);
typedef s32 VFn1(void *);
void func_002d9ac4(u8 *arg0, s32 arg1) {
    s32 *pf1;
    s32 temp_r1;
    void **temp_r0;

    LD(s32, arg0, 0x60) = (s32) (arg1 + 0x54);
    LD(s32, arg0, 0) = arg1;
    LD(s32, arg0, 0x8BC) = (s32) (arg1 + 0x6C);
    func_00941ed4(arg0);
    pf1 = (s32 *)((u8 *)(arg0) + 0x924);
    temp_r1 = (*pf1);
    if (temp_r1 != 0) {
        clearSlot((s32) arg0, temp_r1);
        temp_r0 = LDP(void *, arg0 + 0x800, 0x124);
        if (temp_r0 != NULL) {
            VCALL(temp_r0, 0x1, VFn1)(temp_r0);
        }
        (*pf1) = 0;
    }
    LD(s32, arg0, 0x938) = 0;
    nNetwork_nSharedMemory_Object_dtor_00942088((s32) arg0);
}
