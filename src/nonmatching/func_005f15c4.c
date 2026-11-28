/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_005247c0(u8 *arg0);
void func_00525654(u8 *arg0);
u8 *func_00525ea0(u8 *arg0);
s32 resetGame(s32);
extern u8 *data_00c406a0;

void func_005f15c4(s32 arg0) {
    u8 *temp_r0;

    temp_r0 = func_00525ea0(data_00c406a0);
    if (temp_r0 != NULL) {
        (*(s32 (**)(u8 *))((u8 *)(*(u8 **)temp_r0) + 0xD8))(temp_r0);
    }
    resetGame(arg0);
    func_005247c0(data_00c406a0);
    func_00525654(data_00c406a0);
    (*(s32 (**)(u8 *, s32))((u8 *)(*(u8 **)data_00c406a0) + 0x90))(data_00c406a0, 0);
}
