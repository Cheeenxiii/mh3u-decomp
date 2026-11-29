#include "types.h"
#include "ptr.h"

s32 sUnit_removeObserver(s32, u8 *);
s32 lock_00872e5c();
s32 release_00872edc(s32);

void func_005a0ecc(void)
{
}

s32 removeNode_005a0ed0(s32 arg0, u8 *arg1) {
    u32 temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r1;

    if (arg1 == NULL) {
        return 0;
    }
    lock_00872e5c();
    temp_r0 = LD(s32, arg1, 4) << 0x16;
    if ((temp_r0 >> 0x19) == 0x7F) {
        release_00872edc(arg0);
        return 0;
    }
    temp_r1 = LDP(void, arg1, 0x10);
    if (temp_r1 != NULL) {
        LDP(void, temp_r1, 0xC) = (u8 *) (LDP(void, arg1, 0xC));
    } else {
        LDP(void, arg0 + ((temp_r0 >> 0x19) * 0x18), 0x20) = (u8 *) (LDP(void, arg1, 0xC));
    }
    temp_r0_2 = LDP(void, arg1, 0xC);
    if (temp_r0_2 != NULL) {
        LDP(void, temp_r0_2, 0x10) = (u8 *) (LDP(void, arg1, 0x10));
    } else {
        LDP(void, arg0 + (((u32) (LD(s32, arg1, 4) << 0x16) >> 0x19) * 0x18), 0x24) = (u8 *) (LDP(void, arg1, 0x10));
    }
    LDP(void, arg1, 0xC) = NULL;
    LDP(void, arg1, 0x10) = NULL;
    LD(s32, arg1, 4) = (s32) (LD(s32, arg1, 4) | 0x3F8);
    sUnit_removeObserver(arg0, arg1);
    release_00872edc(arg0);
    return 1;
}
