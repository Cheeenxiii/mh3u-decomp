/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0058e238(s32, s32);
s32 func_0059fed0(s32);
s32 func_00954470(s32, s32, s32);
extern s32 data_00b916c0;
extern s32 data_00c1bd40;
extern s32 data_00c3b978;
extern void **data_00c406a0;
extern s32 data_00c40728;
extern u8 *data_00ca8960;

void aFreeQuest_vf8(s32 arg0) {
    s32 var_z;
    u8 temp_r1;
    u8 *temp_r0;

    func_0059fed0(data_00c40728);
    if ((((u32) (data_00b916c0 & 8) >> 3) == 0) && (((u32) (data_00b916c0 & 4) >> 2) == 0) && (((u32) (data_00b916c0 & 0x40) >> 6) == 0) && (((u32) (data_00b916c0 & 0x1000) >> 0xC) != 0)) {
        if ((((u32) (data_00b916c0 & 2) >> 1) == 0) && !(data_00b916c0 & 1)) {
            if (func_0058e238(data_00c3b978, 0x1C) == 2) {
                temp_r1 = (*(u8 *)((u8 *)(data_00ca8960) + 0x238));
                temp_r0 = (u8 *)data_00c40728 + 0x14;
                var_z = temp_r1 == 0;
                if (temp_r1 == 0) {
                    var_z = (*(u8 *)((u8 *)(temp_r0) + 0x366)) == 0;
                } else {
                    (*(u8 *)((u8 *)(temp_r0) + 0x366)) = 0U;
                }
                if (var_z) {
                    (*(u8 *)((u8 *)(temp_r0) + 0x366)) = 1U;
                    func_00954470(data_00c1bd40, 0, (*(s32 (**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x8C))(data_00c406a0, 0x64, 0x33));
                }
            }
        }
    }
}
