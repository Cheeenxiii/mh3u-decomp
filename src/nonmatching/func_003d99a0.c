/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uIDLobbyPost.h"

u8 func_003f5cd0(s32 arg1);

/* name: setUnitState */
void func_003d99a0(uIDLobbyPost *this, s32 arg1, s32 arg2) {
    s32 *temp_r4 = (s32 *)((u8 *)this + arg1 * 4 + 0x610);

    if ((arg2 != 0) && (func_003f5cd0((s32)this) != 0)) {
        *temp_r4 = 1;
        return;
    }
    *temp_r4 = 0;
}
