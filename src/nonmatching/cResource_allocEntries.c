/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 rGUI_zeroMemory(s32, s32);
s32 cResource_releaseChildren();
s32 func_00a440c0(s32, u8 *);

void cResource_allocEntries(u8 *arg0, s32 arg1) {
    s32 temp_r0;

    cResource_releaseChildren();
    if (arg1 != 0) {
        temp_r0 = arg1 * 4;
        temp_r0 = func_00a440c0(temp_r0, arg0);
        (*(s32 *)((u8 *)(arg0) + 0x64)) = temp_r0;
        if (temp_r0 != 0) {
            (*(s32 *)((u8 *)(arg0) + 0x60)) = arg1;
            rGUI_zeroMemory(temp_r0, arg1 * 4);
        }
    }
}
