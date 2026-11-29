/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 MtString_assign(s32 *, s32 *);
s32 createNode_00322600(s32 *, s32, s32, s32 *, s32 *, s32, s32);
s32 decRefCount();
s32 func_003c6a1c(u8 *);
s32 func_0088e628(s32 *, s32, s32, s32);
s32 increment();
s32 lock_00872e5c(s32);
s32 release_00872edc(s32);
s32 setMessage_0088daa8(s32, u8 *);
extern s32 data_00b52fb8;
extern void **data_00ca8780;
extern s32 func_0088cd28;
extern s32 func_0088cd30;
extern s32 func_0088cd3c;

s32 func_0088ca54(s32 arg0, u8 *arg1, s32 arg2) {
    s32 sp10;
    s32 sp14;
    s32 *sp18;
    s32 sp1C;
    s32 sp20;
    s32 sp24;
    s32 sp28;
    s32 sp2C;
    s32 var_r4;
    s32 var_r6;
    u8 temp_r4;
    u8 *temp_r4_2;

    if (arg1 == 0) {
        return 0;
    }
    temp_r4 = (*(u8 *)((u8 *)(arg1) + 0xD63));
    sp1C = -1;
    sp18 = &data_00b52fb8;
    var_r6 = 1;
    setMessage_0088daa8(arg0, arg1);
    sp28 = 0;
    sp2C = 0;
    switch (temp_r4) {
    case 2:
        var_r4 = 0xB;
        MtString_assign(&sp28, &func_0088cd30);
        goto block_8;
    case 0:
        var_r4 = 0xD;
        MtString_assign(&sp28, &func_0088cd28);
        goto block_8;
    case 1:
        var_r4 = 0xC;
        MtString_assign(&sp28, &func_0088cd3c);
        goto block_8;
    default:
        return 0;
    }
block_8:
    if (func_0088e628(&sp2C, 1, arg2, 0) != 0) {
        lock_00872e5c(arg0);
        temp_r4_2 = (u8 *)(arg0 + (var_r4 * 8) + 0x4000 + 0x38C0);
        sp14 = sp2C;
        if (sp2C != 0) {
            increment();
        }
        sp10 = sp28;
        if (sp28 != 0) {
            increment();
        }
        createNode_00322600(&sp20, arg0 + 0x50, 2, &sp10, &sp14, 0, 0);
        if (temp_r4_2 != (u8 *)&sp20) {
            (*(s32 *)((u8 *)(temp_r4_2) + 4)) = sp24;
        }
        if ((s32 *)&sp18 != (s32 *)temp_r4_2) {
            sp1C = (*(s32 *)((u8 *)(temp_r4_2) + 4));
        }
        if (sp10 != 0) {
            if (decRefCount() != 0) {
            } else {
                (*(s32 (**)(void **, s32))((u8 *)(*data_00ca8780) + 0x2C))(data_00ca8780, sp10);
            }
        }
        if ((sp14 != 0) && (decRefCount() == 0)) {
            (*(s32 (**)(void **, s32))((u8 *)(*data_00ca8780) + 0x2C))(data_00ca8780, sp14);
        }
        if ((sp1C != -1) && (func_003c6a1c(arg1) == 0)) {
            var_r6 = 0;
            (*(s32 *)((u8 *)(arg1) + 0xE00)) = 0;
            release_00872edc(arg0);
            setMessage_0088daa8(arg0, arg1);
        } else {
            release_00872edc(arg0);
        }
        if (sp2C != 0) {
            if (decRefCount() != 0) {
            } else {
                (*(s32 (**)(void **, s32))((u8 *)(*data_00ca8780) + 0x2C))(data_00ca8780, sp2C);
            }
        }
        if ((sp28 != 0) && (decRefCount() == 0)) {
            (*(s32 (**)(void **, s32))((u8 *)(*data_00ca8780) + 0x2C))(data_00ca8780, sp28);
        }
        return var_r6;
    }
    if ((sp2C != 0) && (decRefCount() == 0)) {
        (*(s32 (**)(void **, s32))((u8 *)(*data_00ca8780) + 0x2C))(data_00ca8780, sp2C);
    }
    if ((sp28 != 0) && (decRefCount() == 0)) {
        (*(s32 (**)(void **, s32))((u8 *)(*data_00ca8780) + 0x2C))(data_00ca8780, sp28);
    }
    return 0;
}
