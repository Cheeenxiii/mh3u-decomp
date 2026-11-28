/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 findPlayerById(s32, s32, s32 *, s32 *);
extern s32 data_00c1bff8;
extern u8 *data_00c3b978;

s32 consumeItem_006322c0(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp0;
    s32 sp4;
    s32 var_r0;
    s32 var_r0_2;
    u8 *temp_r0;

    var_r0 = arg0;
    if ((*(u8 *)((u8 *)(data_00c3b978) + 0x191)) != 1) {
        temp_r0 = (*(void **)((u8 *)((var_r0 + 0xAC00)) + 0x398));
        var_r0_2 = (*(u16 *)((u8 *)(temp_r0) + 0x62E)) - arg1;
        if (var_r0_2 < 0) {
            var_r0_2 = 0;
        }
        (*(u16 *)((u8 *)(temp_r0) + 0x62E)) = (u16) var_r0_2;
        sp0 = 0;
        sp4 = 0;
        var_r0 = findPlayerById(data_00c1bff8, arg2, &sp0, &sp4);
        if (var_r0 != 0) {
            var_r0 = sp0;
        }
    }
    return var_r0;
}
