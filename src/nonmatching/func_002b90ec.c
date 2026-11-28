/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **getItem_0052fe7c(s32, u32, s32, s32);
s32 func_005357a4(void **, s32);
s32 func_00564810(void **, s32);
extern s32 data_00c406a0;

void func_002b90ec(u8 *arg0) {
    void **temp_r0;

    temp_r0 = getItem_0052fe7c(data_00c406a0, 3, 0x1D, 0);
    (*(void ***)((u8 *)(arg0) + 0x17120)) = temp_r0;
    if (temp_r0 == NULL) {
        return;
    }
    (*(s32 (**)())((u8 *)(*temp_r0) + 0x18))();
    temp_r0 = *(void ***)((u8 *)(arg0) + 0x17120);
    (*(s32 (**)())((u8 *)(*temp_r0) + 0xD4))();
    temp_r0 = *(void ***)((u8 *)(arg0) + 0x17120);
    func_00564810(temp_r0, 0);
    func_005357a4(temp_r0, (*(s32 *)((u8 *)(arg0) + 0x184)));
}
