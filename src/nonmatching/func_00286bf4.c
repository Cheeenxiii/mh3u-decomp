/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0022d080();
s32 release_0022d104(u8 *);

void func_00286bf4(u8 *arg0, s32 arg1, s32 arg2) {
    void **temp_r0;
    u8 *temp;

    temp = arg0;
    func_0022d080();
    if (((*(void ***)(temp + 0x78)) != NULL) && ((*(s32 (**)(u8 *))((u8 *)((*(void **)temp)) + 0x18))(temp) == 0)) {
        temp_r0 = (*(void ***)(temp + 0x78));
        (*(s32 (**)(void **, s32, s32))((u8 *)(*temp_r0) + 0x14))(temp_r0, arg1, arg2);
    }
    release_0022d104(temp);
}
