/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uPlayer.h"

/* name: onReceiveMessage */

extern u8 **DAT_008ed124;
extern u8 *DAT_008ed128;

extern u32 FUN_00a347bc(u8 *, u8);
extern s32 FUN_0091cc14(uPlayer *, u32, u32, u32);
extern s32 FUN_00647c54(u8 *, s32);

s32 uPlayer_onReceiveMessage(uPlayer *this, u32 param_2, s32 param_3, u32 param_4)
{
    u32 message;
    s32 received;

    message = FUN_00a347bc(*DAT_008ed124, (*DAT_008ed124)[0xED]);
    received = FUN_0091cc14(this, message, param_2, param_4);

    if (received != 0) {
        if (message == 9) {
            if (!FUN_00647c54(*DAT_008ed124, param_3)) {
                return 1;
            }
        }
        else if (*(s32 *)DAT_008ed128 != -0x138 || DAT_008ed128[0x16A] != param_2) {
            switch (message) {
            case 1:
                if (param_2 != 7 && param_2 != 0xB) {
                    return 1;
                }
                break;
            case 2:
                if (param_2 != 0xB) {
                    return 1;
                }
                break;
            case 3:
                if (param_2 != 2 && param_2 != 4 && param_2 != 8) {
                    return 1;
                }
                break;
            case 5:
                if (param_2 != 0xA) {
                    return 1;
                }
                break;
            case 6:
            case 7:
            case 10:
            case 11:
            case 13:
            case 14:
                break;
            case 12:
                if (param_2 != 1 && param_2 != 3) {
                    return 1;
                }
                break;
            default:
                return 1;
            }
        }
    }

    return 0;
}
