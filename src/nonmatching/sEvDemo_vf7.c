/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u32 lbl_00000000;
extern f32 lbl_00000004;

void sEvDemo_vf7(void *arg0)
{
    u8 *p;

    p = (u8 *)lbl_00000000;
    if (p[0x56] == 0) {
        *(f32 *)((u8 *)arg0 + 0x48) = *(f32 *)(p + 0x5c) * lbl_00000004;
    } else {
        *(f32 *)((u8 *)arg0 + 0x48) = lbl_00000004;
    }
}
