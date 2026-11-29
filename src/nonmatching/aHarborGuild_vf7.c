/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 aAppAreaBase_vf7();
s32 func_002e80ec(s32, s32);
s32 func_002e9dc0(s32);
s32 func_0031d288();
s32 func_0031d6ac(u8);
s32 func_00527cfc(void **, s32, s32);
s32 func_005281f4(void **, s32);
s32 func_005dc114(u8 *, s32, s32);
s32 func_005f9cf4(u8 *);
s32 func_0088bcb4(s32, u8, u8);
extern s32 data_00beb6d0;
extern s32 data_00c179d0;
extern u8 *data_00c3b978;
extern void **data_00c406a0;
extern u8 *data_00c406c0;

void aHarborGuild_vf7(void) {
    s32 temp_r0;
    u8 *temp_r4;

    aAppAreaBase_vf7();
    temp_r4 = data_00c406c0 + 0x4C00 + 0x118;
    func_0088bcb4(data_00beb6d0, (*(u8 *)((u8 *)(temp_r4) + 1)), (*(u8 *)((u8 *)(temp_r4) + 0x15)));
    func_0031d6ac((*(u8 *)((u8 *)(temp_r4) + 1)));
    func_0031d288();
    (*(s32 *)((u8 *)(data_00c406c0) + 0x14)) = 2;
    (*(s32 *)((u8 *)(data_00c3b978) + 0x37C)) = 0xA;
    if (func_002e9dc0(data_00c179d0) != 0) {
        temp_r0 = func_005f9cf4(data_00c406c0);
        if (temp_r0 != 0) {
            func_005dc114(data_00c406c0, temp_r0, 0x21);
        }
        func_002e80ec(data_00c179d0, 0);
        if (func_005281f4(data_00c406a0, 1) == 0) {
            func_00527cfc(data_00c406a0, 1, -1);
        }
    }
    (*(s32 (**)(void **, s32))((u8 *)(*data_00c406a0) + 0x90))(data_00c406a0, 0);
}
