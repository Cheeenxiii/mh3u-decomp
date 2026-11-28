/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0022d080();
s32 release_0022d104(u8 *);

void func_0093938c(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void **temp_r0;

    func_0022d080();
    if (((*(void ***)((u8 *)(arg0) + 0x78)) != NULL) && ((*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x18))(arg0) == 0)) {
        temp_r0 = (*(void ***)((u8 *)(arg0) + 0x78));
        (*(s32 (**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x18))(temp_r0, arg1, arg2, arg3);
    }
    release_0022d104(arg0);
}
