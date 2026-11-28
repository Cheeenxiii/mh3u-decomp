/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 uIDLobbyGuildCardEdit_isSlotRegistered(s32 arg0, u32 arg1) {
    if ((arg1 < 8U) && ((((*(u16 *)((u8 *)((arg0 + (arg1 * 2))) + 0x24C)) - 0xFF00) - 0xFF) != 0)) {
        return 1;
    }
    return 0;
}
