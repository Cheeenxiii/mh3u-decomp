/* Not matching yet: equivalent code, a few instructions differ. */
/* name: onReceiveMessage */
#include "types.h"
#include "game/uPlayer.h"

extern u32 *DAT_008ed124;
extern u8 *DAT_008ed128;

extern u8 func_00a347bc(u32 arg1);
extern s32 func_0091cc14(void *self, u32 a, u32 b, u32 c);
extern s32 func_00647c54(u32 a, u32 b);

s32 uPlayer_onReceiveMessage(uPlayer *self, u32 param_2, s32 param_3, u32 param_4)
{
    u32 *piVar1;
    u32 uVar3;
    s32 iVar4;

    piVar1 = DAT_008ed124;
    uVar3 = func_00a347bc(*DAT_008ed124);
    iVar4 = func_0091cc14(self, uVar3, param_2, param_4);
    if (iVar4 != 0) {
        if (uVar3 == 9) {
            if (!func_00647c54(*piVar1, param_3)) {
                return 1;
            }
        } else if ((*DAT_008ed128 == 0xfffffec8) || (*(u8 *)(DAT_008ed128 + 0x16a) != param_2)) {
            switch (uVar3) {
            default:
                return 1;
            case 1:
                if (param_2 != 7 && param_2 != 0xb) {
                    return 1;
                }
                break;
            case 2:
                if (param_2 != 0xb) {
                    return 1;
                }
                break;
            case 3:
                if (param_2 != 2 && param_2 != 4 && param_2 != 8) {
                    return 1;
                }
                break;
            case 5:
                if (param_2 != 10) {
                    return 1;
                }
                break;
            case 6:
            case 7:
            case 10:
            case 0xb:
            case 0xd:
            case 0xe:
                break;
            case 0xc:
                if (param_2 != 1 && param_2 != 3) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
