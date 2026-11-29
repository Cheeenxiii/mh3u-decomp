/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_002f6114(void **, s32);
s32 func_002f6560(void **, s32);
s32 func_003e65a4(u8 *, s32);
s32 func_003e66dc(u8 *, s32);
u8 *func_00523c04(s32);
extern s32 data_00c406a0;

void uIDCockpitMain_setupParts_00344df0(u8 *arg0) {
    s32 temp_r0_2;
    void **temp_r0_3;
    u8 *temp_r0;

    (*(s32 *)((u8 *)(arg0) + 0x210)) = (s32) ((*(s32 *)((u8 *)(arg0) + 0x210)) | 2);
    temp_r0 = func_00523c04(data_00c406a0);
    if (temp_r0 != NULL) {
        temp_r0_2 = (*(s32 *)((u8 *)(temp_r0) + 0x284));
        if (temp_r0_2 != 0) {
            temp_r0_3 = (*(void ***)((u8 *)(arg0) + 0x1F8));
            (*(s32 (**)(void **, s32, s32))((u8 *)(*temp_r0_3) + 0x1A8))(temp_r0_3, 2, temp_r0_2);
        }
    }
    func_003e66dc(arg0 + 0x6F0, func_002f6560((*(void ***)((u8 *)(arg0) + 0x1F8)), 0x29));
    func_003e66dc(arg0 + 0x6F0, func_002f6560((*(void ***)((u8 *)(arg0) + 0x1F8)), 0x24));
    func_003e66dc(arg0 + 0x6F0, func_002f6560((*(void ***)((u8 *)(arg0) + 0x1F8)), 0x25));
    func_003e66dc(arg0 + 0x6F0, func_002f6560((*(void ***)((u8 *)(arg0) + 0x1F8)), 0x26));
    func_003e66dc(arg0 + 0x6F0, func_002f6560((*(void ***)((u8 *)(arg0) + 0x1F8)), 0x27));
    func_003e66dc(arg0 + 0x6F0, func_002f6560((*(void ***)((u8 *)(arg0) + 0x1F8)), 0x32));
    func_003e66dc(arg0 + 0x6F0, func_002f6560((*(void ***)((u8 *)(arg0) + 0x1F8)), 0x23));
    func_003e65a4(arg0 + 0x6F0, func_002f6114((*(void ***)((u8 *)(arg0) + 0x1F8)), 2));
}
