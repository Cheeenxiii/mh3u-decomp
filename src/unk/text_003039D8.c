#include "types.h"

u8 * findEntryIndex_00a2dd74(u8 *self, s32 arg1);
void func_00535fa8(u8 *self, s32 arg1, s32 arg2);
void uIDCockpitItem_setId(u8 *arg0, s32 arg1, s32 arg2);
extern f32 data_00b09988;

void updateStickInput_003039d8(u8 *arg0, s32 arg1) {
    f32 temp_s0;
    
    u8 *temp_r6;
    u8 *temp_r7;

    func_00535fa8(arg0, 0x21, 0);
    func_00535fa8(arg0, 0x20, 0);
    temp_r7 = findEntryIndex_00a2dd74(arg0, 0xF);
    
    temp_r6 = findEntryIndex_00a2dd74(arg0, 0xE); temp_s0 = (*(f32 *)((u8 *)(arg0) + 0x1F0)) - ((f32)((*(f32 *)((u8 *)(arg0) + 0x14))));
    (*(f32 *)((u8 *)(arg0) + 0x1F0)) = temp_s0;
    (*(f32 *)((u8 *)((arg0 + 0x1F0)) + 4)) = (f32) ((*(f32 *)((u8 *)(arg0) + 0x1F4)) - ((f32)((*(f32 *)((u8 *)(arg0) + 0x14)))));
    if (temp_s0 <= 0.0f) {
        uIDCockpitItem_setId(temp_r7, 0, 0);
        (*(f32 *)((u8 *)(arg0) + 0x1F0)) = 0.0f;
    }
    if ((*(f32 *)((u8 *)(arg0) + 0x1F4)) <= 0.0f) {
        uIDCockpitItem_setId(temp_r6, 0, 0);
        (*(f32 *)((u8 *)(arg0) + 0x1F4)) = 0.0f;
    }
    if (((*(s32 *)((u8 *)(arg0) + 0x1EC)) == 0) || (func_00535fa8(arg0, 0x20, 1), ((*(s32 *)((u8 *)(arg0) + 0x1EC)) != 7))) {
        func_00535fa8(arg0, 0x21, 1);
    }
    if (arg1 != 1) {
        if (arg1 == 2) {
            uIDCockpitItem_setId(temp_r6, 1, 1);
            (*(f32 *)((u8 *)(arg0) + 0x1F0)) = 0.0f;
            (*(f32 *)((u8 *)(arg0) + 0x1F4)) = (f32) data_00b09988;
        }
    } else {
        uIDCockpitItem_setId(temp_r7, 1, 1);
        (*(f32 *)((u8 *)(arg0) + 0x1F0)) = (f32) data_00b09988;
        (*(f32 *)((u8 *)(arg0) + 0x1F4)) = 0.0f;
    }
}
