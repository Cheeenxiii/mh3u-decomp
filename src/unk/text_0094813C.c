#include "types.h"

s32 MtNetUniqueId_dtor_002ca66c(s32);
s32 func_002ca670(s32, s32);
s32 func_00939364(s32, u8 *, s32);
extern u8 *data_00ca8950;
/* findFreeSlot */
void MtGeomRayY_vf63(u8 *arg0);
void updateAll_0094c87c(s32 arg0, s32 arg1);
/* name: cancelRayY */

s32 MtNetUniqueId_dtor_00948140(s32 p) {
    return MtNetUniqueId_dtor_002ca66c(p + 0xc) - 0xc;
}

void func_00948150(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r0;
    void **temp_r0;
    u8 *temp_r5;
    u8 *temp_ptr;

    var_r0 = 0;
loop_1:
    if ((*(s32 *)((u8 *)((arg0 + (var_r0 * 0x7C))) + 0x18)) != 0) {
        var_r0 += 1;
        if (var_r0 >= 8) {
            temp_r0 = (*(void ***)((u8 *)((*(void **)((u8 *)(data_00ca8950) + 0x60))) + 0xE5C));
            (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x64))(temp_r0, arg1);
            return;
        }
        goto loop_1;
    }
    temp_r5 = arg0 + (var_r0 * 0x7C);
    (*(s32 *)((u8 *)(temp_r5) + 0x18)) = arg1;
    func_002ca670((s32)(temp_r5 + 0x24), arg2);
    temp_ptr = temp_r5 + 0x1C;
    func_00939364((*(s32 *)((u8 *)(arg0) + 4)), temp_ptr, arg3);
}

void cancelRayY(u8 *arg0, s32 arg1) {
    s32 temp_r0_4;
    u32 var_r4;
    void **temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;

    temp_r0 = (*(void ***)((u8 *)arg0 + 4));
    (*(s32 (**)(void **, s32))((u8 *)*temp_r0 + 0x38))(temp_r0, arg1);

    var_r4 = 0;
    do {
        temp_r0_2 = arg0 + (var_r4 * 0x7C);
        if (*(s32 *)(temp_r0_2 + 0x20) == arg1) {
            temp_r0_3 = temp_r0_2 + 0x18;
            *(s32 *)temp_r0_3 = 0;
            *(s32 *)(temp_r0_3 + 4) = 0;
            *(s32 *)(temp_r0_3 + 8) = -1;
            MtGeomRayY_vf63(temp_r0_3 + 0xC);
        }
        var_r4 += 1;
    } while (var_r4 < 8U);

    temp_r0_4 = *(s32 *)(data_00ca8950 + 0x68);
    if (temp_r0_4 != 0) {
        updateAll_0094c87c(temp_r0_4, arg1);
    }
}
