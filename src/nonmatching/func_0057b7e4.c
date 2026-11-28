/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void **data_00c406a0;

void func_0057b7e4(u32 arg0) {
    void **p;
    u32 var_r0;

    p = data_00c406a0;
    if (arg0 >= 0x5FDU) {
        arg0 = 0;
    }
    var_r0 = arg0;
    (*(s32 (**)(void **, s32, u32))((u8 *)(*p) + 0x8C))(p, 4, var_r0);
}
