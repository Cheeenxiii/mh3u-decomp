#include "types.h"

s32 func_002f6560(void **, s32);
s32 func_003e66dc(u8 *, s32);

void uIDCockpitMain_setupCockpitParts(u8 *arg0) {
    void **temp_r0;

    (*(s32 *)((u8 *)(arg0) + 0x210)) = (s32) ((*(s32 *)((u8 *)(arg0) + 0x210)) | 1);
    temp_r0 = (*(void ***)((u8 *)(arg0) + 0x1F8));
    (*(s32 (**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x108))(temp_r0, 0x22, 1, 0);
    func_003e66dc(arg0 + 0x5D0, func_002f6560((*(void ***)((u8 *)(arg0) + 0x1F8)), 0x1F));
    func_003e66dc(arg0 + 0x5D0, func_002f6560((*(void ***)((u8 *)(arg0) + 0x1F8)), 0x20));
    func_003e66dc(arg0 + 0x5D0, func_002f6560((*(void ***)((u8 *)(arg0) + 0x1F8)), 0x21));
    func_003e66dc(arg0 + 0x5D0, func_002f6560((*(void ***)((u8 *)(arg0) + 0x1F8)), 0x22));
    func_003e66dc(arg0 + 0x5D0, func_002f6560((*(void ***)((u8 *)(arg0) + 0x1F8)), 0x23));
}
