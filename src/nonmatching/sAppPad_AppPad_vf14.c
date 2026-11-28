/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00105dc4(u8 *);
s32 func_0010951c(s32, s32);
s32 lock_0010b640(u8 *);

void sAppPad_AppPad_vf14(u8 *arg0) {
    s32 (*temp_r1)(s32);

    if (*(u8 *)(arg0 + 0x78) == 0) {
        return;
    }
    lock_0010b640(arg0 + 0x7C);
    if (*(u8 *)(arg0 + 0x78) == 0) {
        return;
    }
    while (*(u8 *)(arg0 + 0x79) != 0) {
        temp_r1 = *(s32 (**)(s32))(arg0 + 0x84);
        if (temp_r1 != NULL) {
            temp_r1(1);
        }
        func_0010951c(0xF4240, 0);
    }
    func_00105dc4(arg0 + 0x80);
}
