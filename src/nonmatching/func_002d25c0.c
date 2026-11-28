/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

/* Warning: missing "bx $lr" in last block of func_002d25c0 (initial). */

s32 func_002bbc0c(u8 *);
s32 uIDMakeCharacter_getCharacterType();
s32 updateBgmVolume();

s32 func_002d25c0(u8 *arg0) {
    s32 temp_r0;

    (*(s32 *)((u8 *)(arg0) + 0x254)) = uIDMakeCharacter_getCharacterType();
    updateBgmVolume();
    temp_r0 = func_002bbc0c(arg0);
    (*(s32 *)((u8 *)(arg0) + 0x258)) = temp_r0;
    return temp_r0;
}
