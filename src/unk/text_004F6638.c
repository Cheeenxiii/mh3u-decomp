// armcc build 791, flag set 5, unit nonmatching/func_004f6638.c
/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

u8 *func_004f581c();
extern s32 data_00b71158;

void func_004f6638(void) {
    u8 *temp_r0;

    temp_r0 = func_004f581c();
    LDP(s32, temp_r0, 0) = &data_00b71158;
    LD(s8, temp_r0, 0x10) = 2;
    LD(s8, temp_r0, 0x11) = 0;
}
