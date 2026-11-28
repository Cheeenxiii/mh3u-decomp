/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00194c68();
s32 findItem_00579740(s32, s32);

void func_001988f4(u8 *arg0, s32 arg2) {
    s32 temp_r0;

    if (((*(s32 *)((u8 *)(arg0) + 0xF0)) != 0) && (temp_r0 = func_00194c68(), (temp_r0 != 0))) {
        switch (arg2) {
        case 2:
            findItem_00579740(temp_r0, 0x108CF0D0);
            return;
        case 0:
            findItem_00579740(temp_r0, 0x923330DE);
            return;
        }
    }
}
