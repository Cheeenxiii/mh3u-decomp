// armcc build 791, flag set 5, unit nonmatching/func_003c3584.c
/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

u8 *func_00974308();
extern s32 data_00b5847c;

void func_003c3584(void) {
    u8 *temp_r0;

    temp_r0 = func_00974308();
    LDP(s32, temp_r0, 0) = &data_00b5847c;
    LD(s32, temp_r0, 0x1E8) = 0;
    LD(s32, temp_r0, 0x1EC) = 0;
}
