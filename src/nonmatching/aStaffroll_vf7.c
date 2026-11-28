/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void aAppAreaBase_vf7(void);
extern void func_0058f470(void *, s32, s32, s32);
extern void func_00888ec8(void *);
extern u32 data_00beb6d0;
extern u32 data_0x0_2;
extern f32 data_0x0_3;

void aStaffroll_vf7(void *r0)
{
    u32 *p;
    f32 f;

    aAppAreaBase_vf7();
    p = (u32 *)data_00beb6d0;
    func_0058f470(p, 0, 0, 1);
    func_00888ec8((void *)data_0x0_2);
    f = data_0x0_3;
    *(f32 *)((u8 *)r0 + 0x20) = f;
}
