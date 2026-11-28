/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0022d080();
s32 release_0022d104(u8 *);

void func_00286ba0(u8 *arg0, s32 arg1) {
    void **temp_r0;
    u8 *p;

    p = arg0;
    func_0022d080();
    if (((*(void ***)((u8 *)(p) + 0x78)) != NULL) && ((*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(p) + 0))) + 0x18))(p) == 0)) {
        temp_r0 = (*(void ***)((u8 *)(p) + 0x78));
        (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x20))(temp_r0, arg1);
    }
    release_0022d104(p);
}
