#include "types.h"

extern s32 data_00c43360;
s32 isValidItemId(s32 arg0, s32 arg1);

s32 func_005f4b38(void *vself, void *self, s32 arg2) {
    u8 *p;

    p = (u8 *)data_00c43360;
    p = p + 0x18;
    p = p + (arg2 << 4);
    p = p + 0x1100;
    p = p + 0x30;
    if (*(u16 *)p == 0) {
        return 1;
    }
    return 0;
}

s32 func_005f4b64(s32 arg0, s32 arg1) {
    if ((isValidItemId(arg0, arg1) != 0) && (isValidItemId(arg0, (s32) (u16) (arg1 + 1)) == 0)) {
        return 1;
    }
    return 0;
}
