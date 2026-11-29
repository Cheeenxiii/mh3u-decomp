/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_002bbc0c(s32 arg0);
s32 uIDMakeCharacter_getCharacterType(s32 arg0);
void updateBgmVolume(s32 arg0);

extern void func_002d25e8(void);
void func_002d25c0(s32 arg0) {
    s32 temp_r0;

    temp_r0 = uIDMakeCharacter_getCharacterType(arg0);
    LD(s32, arg0, 0x254) = temp_r0;
    updateBgmVolume(temp_r0);
    LD(s32, arg0, 0x258) = func_002bbc0c(arg0);
    func_002d25e8();
}
