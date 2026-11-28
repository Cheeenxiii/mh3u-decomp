#include "types.h"

s32 findEntryIndex_00a2dd74(u8 *, s32);

void uIDLobbyBg_vf58(u8 *arg0) {
    (*(s32 (**)(u8 *, s32))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x70))(arg0, 0);
    if ((*(s32 *)((u8 *)(arg0) + 0x17C)) == 4) {
        (*(s32 *)((u8 *)(arg0) + 0x1E8)) = findEntryIndex_00a2dd74(arg0, 8);
    }
}
