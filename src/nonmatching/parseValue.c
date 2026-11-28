/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 skipData(s32 *);
s32 **setRange(s32 *, s32, s32);
extern s32 data_00b71260;
extern s32 data_00b71270;

void parseValue(u8 *arg0, u8 *arg1) {
    s32 sp4;
    s32 spC;
    s32 var_r6;

    *setRange(&sp4, (*(s32 *)((u8 *)(arg1) + 4)), (*(s32 *)((u8 *)(arg1) + 8))) = &data_00b71270;
    var_r6 = spC;
    if (skipData(&sp4) == 0) {
        var_r6 = 0;
    }
    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b71260;
    (*(s32 *)((u8 *)(arg0) + 4)) = var_r6;
    (*(s32 *)((u8 *)(arg1) + 8)) = spC;
}
