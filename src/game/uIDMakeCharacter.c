#include "types.h"

s32 func_002bbc0c(u8 *);
s32 uIDMakeCharacter_getCharacterType();
s32 func_002bdf14(u8 *);
s32 func_002bf8b8(u8 *);
s32 func_0058eae4(s32, s32);
extern s32 data_00c3b978;

void uIDMakeCharacter_initSubObjects(u8 *arg0) {
    (*(s32 *)((u8 *)(arg0) + 0x22C)) = uIDMakeCharacter_getCharacterType();
    (*(s32 *)((u8 *)(arg0) + 0x230)) = func_002bbc0c(arg0);
    (*(s32 *)((u8 *)(arg0) + 0x234)) = func_002bdf14(arg0);
    (*(s32 *)((u8 *)(arg0) + 0x238)) = func_002bf8b8(arg0);
    (*(s32 *)((u8 *)(arg0) + 0x23C)) = func_0058eae4(data_00c3b978, 0x1C);
}
