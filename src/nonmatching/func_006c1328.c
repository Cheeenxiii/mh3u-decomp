/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_006b6550(s32 arg0, s32 arg1);
void func_006b66b8(s32 arg0, s32 arg1);
void func_006b67e0(s32 arg0, s32 arg1);
void func_006c1328(s32 arg0) {
    u8 temp_r1;

    temp_r1 = LD(u8, LDP(void, arg0 + 0x1800, 0x248), 0xE0);
    switch ((u32) temp_r1) {
    case 3:
        return;
    case 0:
        func_006b6550(arg0, (s32) temp_r1);
        return;
    case 1:
        func_006b66b8(arg0, 0);
        return;
    case 2:
        func_006b67e0(arg0, 0);
        return;
    }
}
