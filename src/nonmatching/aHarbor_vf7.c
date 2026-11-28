/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void aAppAreaBase_vf7(void);
s32 setState_00526558(u8 *arg0, s8 arg1);
s32 func_00888ec8(s32);
s32 func_0088afcc(s32, s32, s32);
s32 func_0088c704(s32, s32);
s32 func_0088fcb4(s32 *, s32, s32);
s32 func_0088ff5c(s32, s32);
extern s32 data_00beb6d0;
extern s32 data_00c406a0;

void aHarbor_vf7(void) {
    s32 sp0;
    s32 *p = &data_00beb6d0;

    aAppAreaBase_vf7();
    func_00888ec8(*p);
    {
        s32 v = *p;
        func_0088fcb4(&sp0, v, 0x1B);
        func_0088ff5c(v, 0x1B);
        func_0088afcc(v, 0x1B, 0);
        func_0088c704(v, 1);
    }
    setState_00526558((u8 *)data_00c406a0, 1);
}
