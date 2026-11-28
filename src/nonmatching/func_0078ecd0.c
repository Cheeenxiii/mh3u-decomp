/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 func_0008338d0(void);
extern u8 *func_00000000(void);

s32 func_0078ecd0(void)
{
    u8 *p;

    if (func_00000000() == 0) {
        return 0;
    }
    p = func_00000000();
    if (p[9] == 1) {
        if (func_0008338d0() == 0) {
            return 2;
        }
    }
    p = func_00000000();
    if (p[0x16e] == 3) {
        return 1;
    }
    return 0;
}
