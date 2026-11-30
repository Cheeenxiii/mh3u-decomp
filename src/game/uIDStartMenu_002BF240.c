#include "types.h"
#include "ptr.h"

s32 func_002bbc0c(u8 *);
s32 uIDStartMenu_getCharacterType();
s32 func_002bdf14(u8 *);
s32 uIDStartMenu_get3DSetting(u8 *);
s32 func_0058eae4(s32, s32);
extern s32 data_00c3b978;

void uIDStartMenu_initSubObjects(u8 *arg0) {
    LD(s32, arg0, 0x22C) = uIDStartMenu_getCharacterType();
    LD(s32, arg0, 0x230) = func_002bbc0c(arg0);
    LD(s32, arg0, 0x234) = func_002bdf14(arg0);
    LD(s32, arg0, 0x238) = uIDStartMenu_get3DSetting(arg0);
    LD(s32, arg0, 0x23C) = func_0058eae4(data_00c3b978, 0x1C);
}
