/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 func_00105bd4(void);
extern s32 func_004e241c(void *, s32, s32);

s32 nn_fs_DeleteExtSaveData(void)
{
    s32 temp;
    s32 r0;
    s32 r1;
    s32 r2;

    temp = func_00105bd4();
    r0 = func_004e241c(&temp, 1, temp);
    r1 = (r0 & 0x3fc00) >> 0xa;
    if (r1 != 0x11) {
        goto end;
    }
    r1 = (r0 << 0x16) >> 0x16;
    if (r1 < 0xdc) {
        goto end;
    }
    if (r1 <= 0xe5) {
        r0 = 0;
        goto end;
    }
    r2 = r0;
end:
    return r2;
}
