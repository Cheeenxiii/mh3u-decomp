/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00257470(s32, s32 *, s32);
extern s32 data_00c3b9cc;
extern void **data_00ca8980;
extern s32 data_00cbf3a8;
extern s32 rDemoCamera_DTI;

void getInstance_00616b04(void) {
    s32 sp0;
    s32 *p;
    s32 *base;

    base = &data_00cbf3a8;
    if (base[0x10] == 0) {
        p = &sp0;
        func_00257470(data_00c3b9cc, p, 0x10);
        base[0x10] = (*(s32 (**)(void **, s32 *, s32 *, s32))((u8 *)(*data_00ca8980) + 0x30))(data_00ca8980, &rDemoCamera_DTI, p, 1);
    }
}
