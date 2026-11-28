/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_008a62b4(u8 *, s32 *);
extern s32 data_00c848d0;
extern s32 data_00c84950;
extern s32 data_00c85070;
extern s32 data_00c850f0;

void func_0091ba44(u8 *arg0, s32 arg1) {
    s32 *p;

    if ((*(u8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0x3D)) == 3) {
        if (arg1 != 0) {
            p = &data_00c850f0;
            goto call;
        }
        func_008a62b4(arg0, &data_00c85070);
        return;
    }
    if (arg1 != 0) {
        p = &data_00c84950;
    } else {
        p = &data_00c848d0;
    }
call:
    func_008a62b4(arg0, p);
}
