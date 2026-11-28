/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void setCurrentThreadId(void *);
extern u8 data_00503504[];
extern u32 data_00503508;
extern s32 func_00504d14(void *, s32, s32);
extern void release_001090f8(void *);

s32 getServiceHandle(void)
{
    u8 sp4[8];
    s32 r4;

    setCurrentThreadId(sp4);
    if (data_00503504[1] == 0) {
        r4 = 0;
    } else {
        *(u32 *)(sp4 + 4) = data_00503508;
        r4 = func_00504d14(sp4 + 4, 6, 0);
        if (r4 != 0) {
            r4 = 0;
        }
    }
    release_001090f8(sp4);
    return r4;
}
