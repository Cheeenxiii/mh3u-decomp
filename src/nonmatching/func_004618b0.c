/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uIDLobbyGuildCardView.h"

/* name: findGuildCard */
s32 func_004618b0(uIDLobbyGuildCardView *this, u8 *param_2, u32 param_3, s32 param_4)
{
    s32 i;
    u8 b;

    i = 1;
    do {
        b = param_2[i + 0x9a];
        if ((b & 0x80) != 0 && (b & 0x3f) == param_3) {
            if (param_4 == 1) {
                if ((b & 0x40) != 0) {
                    return (s8)(i - 1);
                }
            } else if ((b & 0x40) == 0) {
                return (s8)(i - 1);
            }
        }

        i++;
        if (i > 3) {
            return -1;
        }
    } while (1);
}
