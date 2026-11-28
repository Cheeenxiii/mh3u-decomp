/* Not matching yet: equivalent code, a few instructions differ. */
/* name: setupCockpitParts */
#include "types.h"
#include "game/uIDCockpitMain.h"

s32 func_002f6114(s32, s32);
s32 func_002f6560(s32, s32);
s32 func_003e65a4(u8 *, s32);
s32 func_003e66dc(u8 *, s32);

void uIDCockpitMain_setupCockpitParts_003e65bc(u8 *arg0) {
    (*(s32 *)((u8 *)(arg0) + 0x210)) = (s32) ((*(s32 *)((u8 *)(arg0) + 0x210)) | 4);
    func_003e66dc(arg0 + 0x510, func_002f6560((*(s32 *)((u8 *)(arg0) + 0x1F8)), 0x24));
    func_003e66dc(arg0 + 0x510, func_002f6560((*(s32 *)((u8 *)(arg0) + 0x1F8)), 0x25));
    func_003e66dc(arg0 + 0x510, func_002f6560((*(s32 *)((u8 *)(arg0) + 0x1F8)), 0x26));
    func_003e66dc(arg0 + 0x510, func_002f6560((*(s32 *)((u8 *)(arg0) + 0x1F8)), 0x27));
    func_003e66dc(arg0 + 0x510, func_002f6560((*(s32 *)((u8 *)(arg0) + 0x1F8)), 0x28));
    func_003e66dc(arg0 + 0x510, func_002f6560((*(s32 *)((u8 *)(arg0) + 0x1F8)), 0x33));
    func_003e66dc(arg0 + 0x510, func_002f6560((*(s32 *)((u8 *)(arg0) + 0x1F8)), 0x2a));
    func_003e66dc(arg0 + 0x510, func_002f6560((*(s32 *)((u8 *)(arg0) + 0x1F8)), 0x2b));
    func_003e65a4(arg0 + 0x510, func_002f6114((*(s32 *)((u8 *)(arg0) + 0x1F8)), 3));
    func_003e65a4(arg0 + 0x510, func_002f6114((*(s32 *)((u8 *)(arg0) + 0x1F8)), 4));
    func_003e66dc(arg0 + 0x510, func_002f6560((*(s32 *)((u8 *)(arg0) + 0x1F8)), 0x23));
}
