#include "types.h"

s32 setPartsColor(s32, s32, s32 *);
s32 getColor_00893e48(s32 *, s32, s32);
s32 func_00894534(s32, s32);
extern s32 data_00c40738;

void setText(u8 *arg0, s32 arg1) {
    s32 sp0;
    s32 sp4;
    s32 temp_r0;
    u8 *temp_r4;

    temp_r0 = func_00894534(data_00c40738, (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 4))) + 0xD5C)) + 0x3B0);
    temp_r4 = arg0 + (arg1 * 4);
    if (temp_r0 != 0) {
        getColor_00893e48(&sp4, data_00c40738, temp_r0);
        sp0 = sp4;
        setPartsColor((*(s32 *)((u8 *)(temp_r4) + 0x64)), 3, &sp0);
        return;
    }
    setPartsColor((*(s32 *)((u8 *)(temp_r4) + 0x64)), 3, (s32 *)(temp_r4 + 0x58));
}
