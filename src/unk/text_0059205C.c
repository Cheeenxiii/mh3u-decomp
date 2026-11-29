// armcc build 791, flag set 5, unit nonmatching/isCurrentThread_0059205c.c
/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 reportError(u32, u32);
u32 svcGetThreadId(s32 *, s32);
extern s32 data_00b3555c;

s32 isCurrentThread_0059205c(u8 *arg0) {
    s32 sp0;
    u32 temp_r0;
    u32 temp_r1;
    s32 temp_r2;

    temp_r0 = svcGetThreadId(&sp0, data_00b3555c);
    temp_r1 = temp_r0 >> 0x1F;
    if (temp_r1 != 0) {
        reportError(temp_r0, temp_r1);
    }
    temp_r2 = sp0;
    if (LD(s32, arg0, 0x70) == temp_r2) {
        return 0;
    }
    return -1;
}
