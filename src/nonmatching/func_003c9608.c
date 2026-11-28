/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0010d8b4();
s32 func_0010d8d0();
s32 func_003cd0c0(s32, u8 *, s32, s32 *);
extern void **data_00ca8780;
extern s32 data_00ca8970;

/* updateX */
void func_003c9608(u8 *arg0, s32 arg1, s32 *arg2) {
    s32 *p30;
    s32 temp_r0;
    s32 temp_r0_2;

    func_003cd0c0(data_00ca8970, arg0, arg1, arg2);
    p30 = (s32 *)((u8 *)arg0 + 0x30);
    temp_r0 = *p30;
    if (temp_r0 != *arg2) {
        if ((temp_r0 != 0) && (func_0010d8b4() == 0)) {
            (*(s32 (**)(void **, s32))((u8 *)(*data_00ca8780) + 0x2C))(data_00ca8780, *p30);
        }
        temp_r0_2 = *arg2;
        *p30 = temp_r0_2;
        if (temp_r0_2 != 0) {
            func_0010d8d0();
        }
    }
    (*(s8 *)((u8 *)(arg0) + 0x20)) = 1;
}
