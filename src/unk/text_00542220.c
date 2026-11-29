#include "types.h"

void func_00105dc4(u8 *arg0);
s32 func_004ed59c(void);
void uMovie_Player_AsyncReader_release(s32 arg0);
void uMovie_Player_AsyncReader_release_0010a724(u8 *arg0);
void setActive_00542220(u8 *arg0, s32 arg1) {
    s32 saved_reg_r4;
    s32 temp_r1;
    s32 var_r1;
    u8 *var_r4;

    var_r4 = (u8 *) (saved_reg_r4);
    temp_r1 = (*(s32 *)((u8 *)(arg0) + 0x230));
    if (arg1 != 0) {
        var_r1 = temp_r1 | 8;
    } else {
        var_r4 = arg0 + 0xD8;
        var_r1 = temp_r1 & ~8;
    }
    (*(s32 *)((u8 *)(arg0) + 0x230)) = var_r1;
    if (arg1 != 0) {
        var_r4 = arg0 + 0xD8;
        uMovie_Player_AsyncReader_release((s32) var_r4);
        if (((*(u8 *)((u8 *)(var_r4) + 0x7D)) == 0) && ((*(u8 *)((u8 *)(var_r4) + 0x7C)) == 0)) {
            (*(u8 *)((u8 *)(var_r4) + 0x7C)) = 1U;
            func_00105dc4(var_r4 + 0x78);
        }
    } else {
        uMovie_Player_AsyncReader_release((s32) var_r4);
        if (((*(u8 *)((u8 *)(var_r4) + 0x7D)) == 0) && ((*(u8 *)((u8 *)(var_r4) + 0x7C)) == 0)) {

        } else {
            (*(u8 *)((u8 *)(var_r4) + 0x7D)) = 0U;
            (*(u8 *)((u8 *)(var_r4) + 0x7C)) = 0U;
            func_004ed59c();
        }
    }
    uMovie_Player_AsyncReader_release_0010a724(var_r4);
}
