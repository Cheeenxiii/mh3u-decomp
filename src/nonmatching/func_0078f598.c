/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_0078fa40(s32 arg0, s32 arg1);
void func_0078f598(s32 arg0) {
    u8 temp_r0;

    temp_r0 = LD(u8, LDP(void, arg0 + 0x1800, 0x248), 0xE0);
    switch ((u32) temp_r0) {
    case 0:
        func_0078fa40(arg0, 0);
        return;
    case 1:
        func_0078fa40(arg0, 1);
        return;
    case 2:
        func_0078fa40(arg0, 2);
        return;
    }
}
