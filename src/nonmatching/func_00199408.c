/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **findItem(u8 *, s32, s32);
s32 *setColorFromFloat(s32 *);

void **func_00199408(u8 *arg0, s32 arg1, s32 *arg2) {
    s32 sp0;
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 sp1C;
    s32 sp20;
    void **var_r0;

    if ((*(s32 *)((u8 *)(arg0) + 0xF0)) == 0) {
        return NULL;
    }
    var_r0 = findItem(arg0, arg1, 0);
    if (var_r0 != NULL) {
        (*(s32 (**)(s32 *))((u8 *)(*var_r0) + 0x24))(&sp0);
        sp10 = sp0;
        sp14 = sp0;
        sp18 = sp0;
        sp1C = sp0;
        *arg2 = *setColorFromFloat(&sp20);
        var_r0 = (void **)1;
    }
    return var_r0;
}
