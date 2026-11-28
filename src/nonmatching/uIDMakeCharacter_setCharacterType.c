/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_003d58b0(u8 *);
s32 updateSaveFlag(u8 *);
s32 func_003d5b44(u8 *);
s32 func_003d5b64(u8 *);
extern u8 *data_00c43360;

void uIDMakeCharacter_setCharacterType(u8 *arg0) {
    s32 temp_r1;
    s32 temp_r1_2;
    u8 *temp_r0;

    temp_r0 = data_00c43360;
    temp_r1 = (*(s32 *)((u8 *)(arg0) + 0x5D0));
    if (temp_r1 == 0) {
        (*(s32 *)((u8 *)(arg0) + 0x5D8)) = 0;
    } else if (temp_r1 == 1) {
        (*(s32 *)((u8 *)(arg0) + 0x5D8)) = temp_r1;
    }
    temp_r1_2 = (*(s32 *)((u8 *)(arg0) + 0x5D8));
    (*(s32 *)((u8 *)(arg0) + 0x59C)) = temp_r1_2;
    (*(s32 *)((u8 *)(arg0) + 0x5A4)) = 0;
    (*(s8 *)((u8 *)(temp_r0) + 0x18)) = (s8) temp_r1_2;
    func_003d5b44(arg0);
    if ((*(s32 *)((u8 *)(arg0) + 0xA04)) == 0) {
        return;
    }
    func_003d5b64(arg0);
    func_003d58b0(arg0);
    updateSaveFlag(arg0);
}
