/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_00493ae0(s32 arg0, s32 arg1);
void func_00493e94(s32 arg0, s32 arg1);

void func_00493ec0(u8 *arg0, u8 *arg1) {
    s32 temp_r0;
    u8 temp_r2;

    temp_r0 = LD(s32, arg0, 0x1F0);
    if (temp_r0 == 0) {
        return;
    }
    temp_r2 = LD(u8, arg1, 0x48);
    switch (temp_r2) {
    case 3:
        func_00493e94(temp_r0, (s32) arg1);
        return;
    case 1:
        func_00493ae0(temp_r0, (s32) arg1);
        return;
    case 2:
        return;
    }
}
