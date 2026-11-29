/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void ScopedLock_ctor_004f6678(void *, void *);
extern void ScopedLock_dtor_004f66e4(void *);
extern u8 *func_004f0528_global;

s32 isValidQuestIndex(s32 arg0)
{
    u8 sp[0x10];
    s32 var_r4;
    u32 *ptr;
    u32 count;

    ScopedLock_ctor_004f6678(sp + 4, &func_004f0528_global);
    var_r4 = 0;
    if (arg0 != 0) {
        ptr = *(u32 **)(func_004f0528_global + 0x3c);
        count = (u32)((u8 *)ptr[1] - (u8 *)ptr[0]) >> 2;
        if (count > (u32)arg0) {
            if (ptr[arg0] != 0) {
                var_r4 = 1;
            }
        }
    }
    ScopedLock_dtor_004f66e4(sp + 4);
    return var_r4;
}
