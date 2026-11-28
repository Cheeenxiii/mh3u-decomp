/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0088d8f0(s32, s32 **);
s32 func_0097e030();
s32 uCharacter_dtor_0019b6fc(s32 **);
extern s32 data_00b640d4;
extern s32 data_00beb6d0;

void uAinpc_dtor_006797d4(s32 **arg0) {
    s32 **temp_r5;
    s32 **temp_r5_2;

    *arg0 = &data_00b640d4;
    func_0088d8f0(data_00beb6d0, arg0);
    temp_r5 = arg0 + 0x1000;
    if ((*(s32 *)((u8 *)(temp_r5) + 0x5F0)) != 0) {
        func_0097e030();
        (*(s32 *)((u8 *)(temp_r5) + 0x5F0)) = 0;
    }
    temp_r5_2 = arg0 + 0x1400;
    if ((*(s32 *)((u8 *)(temp_r5_2) + 0x1EC)) != 0) {
        func_0097e030();
        (*(s32 *)((u8 *)(temp_r5_2) + 0x1EC)) = 0;
    }
    uCharacter_dtor_0019b6fc(arg0);
}
