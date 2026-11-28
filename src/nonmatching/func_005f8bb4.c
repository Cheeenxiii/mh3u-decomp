/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00256c74(s32, s32);
void **func_00525ea0(void **);
s32 func_005d3ba8(u8 *, s32);
extern s32 data_00c3b9cc;
extern void **data_00c406a0;

void func_005f8bb4(u8 *arg0) {
    void **temp_r0;
    void **temp_r4;

    (*(s8 *)((u8 *)(arg0) + 0x8284)) = 6;
    temp_r4 = data_00c406a0 + 0x378;
    func_005d3ba8(arg0, 1);
    func_00256c74(data_00c3b9cc, 0);
    temp_r0 = func_00525ea0(data_00c406a0);
    if (temp_r0 != NULL) {
        (*(s32 (**)())((u8 *)(*temp_r0) + 0xD8))();
    }
    (*(s32 (**)(void **, s32))((u8 *)(*data_00c406a0) + 0x90))(data_00c406a0, 0);
    if (temp_r4 != NULL) {
        (*(s8 *)((u8 *)(temp_r4) + 0x1B)) = 0;
    }
}
