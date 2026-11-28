/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004feb68(s32 *);
s32 func_004fec28();
s32 func_004ff9c0(s32 *);
extern s32 data_00c9f348;
extern s32 data_00d8fe4c;
extern s32 data_00d8fe98;

s32 func_004ff4b0(void) {
    s32 var_r0;

    var_r0 = (*(s8 *)((u8 *)(&data_00c9f348) + 1)) | (*(s8 *)((u8 *)(&data_00c9f348) + 3));
    if (var_r0 == 0) {
        if ((*(u8 *)((u8 *)(&data_00c9f348) + 5)) != 0) {
            func_004fec28();
        }
        (*(s8 *)((u8 *)(&data_00c9f348) + 4)) = (s8) (*(s8 *)((u8 *)((u8 *)0x1FF81000) + 0xC0));
        func_004feb68(&data_00d8fe4c);
        func_004ff9c0(&data_00d8fe98);
        var_r0 = 1;
        (*(u8 *)((u8 *)(&data_00c9f348) + 5)) = 1U;
    }
    return var_r0;
}
