#include "types.h"

s32 func_0010b740(u8 *);
s32 func_004e4f9c(u8 *);

s32 uMovie_Player_AsyncReader_vf19(u8 *arg0, s32 arg1, s32 arg2) {
    s32 var_r5;
    void **temp_r0;
    void **temp_r0_2;
    void **temp_r0_3;

    var_r5 = 0;
    if ((*(void ***)((u8 *)(arg0) + 4)) == NULL) {
        return var_r5;
    }
    func_0010b740(arg0 + 0x28);
    switch (arg2) {
    case 0:
        temp_r0 = (*(void ***)((u8 *)(arg0) + 4));
        var_r5 = (*(s32 (**)(void **, s32, s32))((u8 *)(*temp_r0) + 0x30))(temp_r0, arg1, 1);
        break;
    case 2:
        temp_r0_2 = (*(void ***)((u8 *)(arg0) + 4));
        var_r5 = (*(s32 (**)(void **, s32, s32))((u8 *)(*temp_r0_2) + 0x30))(temp_r0_2, arg1, 3);
        break;
    case 1:
        temp_r0_3 = (*(void ***)((u8 *)(arg0) + 4));
        var_r5 = (*(s32 (**)(void **, s32, s32))((u8 *)(*temp_r0_3) + 0x30))(temp_r0_3, arg1, 2);
        break;
    }
    (*(s32 *)((u8 *)(arg0) + 0x1C)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x18)) = var_r5;
    (*(s32 *)((u8 *)(arg0) + 0x20)) = 0;
    func_004e4f9c(arg0 + 0x28);
    return var_r5;
}
