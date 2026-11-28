/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_008627bc(s32, s32);

void cPlayerBase_WeaponCallback_vf12(s32 arg0, u8 *arg1, s32 arg2, u32 arg3) {
    u32 var_r4;

    switch (arg2) {
    case 2:
        var_r4 = arg3;
        (*(s32 *)((u8 *)(arg1) + 0xC9C)) = (s32) ((*(s32 *)((u8 *)(arg1) + 0xC9C)) | 2);
        if ((u32) (*(u32 *)((u8 *)(arg1) + 0x208)) > var_r4) {
            do {
                func_008627bc((*(s32 *)((u8 *)(arg1) + 0x20C)) + (var_r4 * 0xA8), arg0);
                var_r4 += 1;
            } while ((u32) (*(u32 *)((u8 *)(arg1) + 0x208)) > var_r4);
        }
        return;
    case 1:
        (*(u32 *)((u8 *)(arg1) + 0xC98)) = arg3;
        (*(s32 *)((u8 *)((arg1 + 0xC98)) + 4)) = (s32) ((*(s32 *)((u8 *)(arg1) + 0xC9C)) | 1);
        (*(s32 *)((u8 *)(arg1) + 0xC94)) = arg0;
        return;
    }
}
