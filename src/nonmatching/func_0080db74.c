/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_008060a8(s32 arg0, s32 arg1);
void func_0080624c(s32 arg0, s32 arg1);
void func_00806318(s32 arg0, s32 arg1);
void func_008064f8(s32 arg0, s32 arg1);

void func_0080db74(u8 *arg0) {
    u8 temp_r1;

    temp_r1 = LD(u8, LDP(void, arg0, 0x1A48), 0xE0);
    switch ((u32) temp_r1) {
    case 0:
        func_008060a8((s32) arg0, 0);
        return;
    case 1:
        func_0080624c((s32) arg0, 0);
        return;
    case 2:
        func_0080624c((s32) arg0, 1);
        return;
    case 3:
        func_00806318((s32) arg0, 0);
        return;
    case 4:
        func_008064f8((s32) arg0, 0);
        return;
    case 5:
        func_008060a8((s32) arg0, 1);
        return;
    case 6:
        func_00806318((s32) arg0, 1);
        return;
        return;
    }
}
