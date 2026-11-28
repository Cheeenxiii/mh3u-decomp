/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 uIDLobbyGuildCardMenu_releaseMenuObjects();
s32 findItemById_00a2df8c(void **, s32);

void func_0045e9d8(void **arg0) {
    uIDLobbyGuildCardMenu_releaseMenuObjects();
    (*(s32 (**)(void **, s32, s32))((u8 *)(*arg0) + 0x98))(arg0, findItemById_00a2df8c(arg0, 0x19), 1);
}
