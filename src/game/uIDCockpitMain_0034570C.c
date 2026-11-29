#include "types.h"

s32 func_002f6114(void **, s32);
s32 func_002f6560(void **, s32);
s32 func_00341bbc();
s32 func_00341e6c();
s32 func_00349e58(s32, s32);
s32 func_003e65a4(u8 *, s32);
s32 func_003e66dc(u8 *, s32);
s32 func_00523c04(s32);
extern s32 data_00c406a0;

void uIDCockpitMain_setupLayout(u8 *arg0) {
    struct { s32 a, b; } sp0;
    s32 temp_r0_2;
    s32 temp_r6;
    s8 temp_r0;
    u32 var_r5;
    void **temp_r1;
    void **temp_r5;
    void **temp_r5_2;
    void **temp_r5_3;
    void **temp_r5_4;

    temp_r6 = (*(s32 *)((u8 *)(arg0) + 0x314));
    if (temp_r6 != 0) {
        var_r5 = 0;
        do {
            temp_r0 = (*(s8 *)((u8 *)((temp_r6 + var_r5)) + 0x210));
            if ((s32) temp_r0 >= 0) {
                if (temp_r0 & 0x10) {
                    func_00341bbc(arg0, var_r5, temp_r0 & 0xf, 1);
                } else {
                    func_00341e6c(arg0, var_r5, temp_r0 & 0xf, 1);
                }
            }
            var_r5 += 1;
        } while (var_r5 < 4U);
        (*(s8 *)((u8 *)(arg0) + 0x32C)) = 1;
        temp_r0_2 = func_00523c04(data_00c406a0);
        if (temp_r0_2 != 0) {
            temp_r5 = (*(void ***)((u8 *)(arg0) + 0x1F8));
            (*(s32 (**)(void **, s32, s32))((u8 *)(*temp_r5) + 0x1A8))(temp_r5, 0, func_00349e58(temp_r0_2, 0));
            temp_r5_2 = (*(void ***)((u8 *)(arg0) + 0x204));
            (*(s32 (**)(void **, s32, s32))((u8 *)(*temp_r5_2) + 0x1A8))(temp_r5_2, 0, func_00349e58(temp_r0_2, 1));
            temp_r5_3 = (*(void ***)((u8 *)(arg0) + 0x204));
            (*(s32 (**)(void **, s32, s32))((u8 *)(*temp_r5_3) + 0x1A8))(temp_r5_3, 3, func_00349e58(temp_r0_2, 2));
            temp_r5_4 = (*(void ***)((u8 *)(arg0) + 0x204));
            (*(s32 (**)(void **, s32, s32))((u8 *)(*temp_r5_4) + 0x1A8))(temp_r5_4, 4, func_00349e58(temp_r0_2, 3));
        }
        temp_r1 = (*(void ***)((u8 *)(arg0) + 0x204));
        (*(s32 (**)(void *, void **, s32, s32))((u8 *)(*temp_r1) + 0x140))(&sp0, temp_r1, 4, 0);
        (*(s32 *)((u8 *)(arg0) + 0x2C8)) = sp0.a;
        func_003e66dc(arg0 + 0x4B0, func_002f6560((*(void ***)((u8 *)(arg0) + 0x1F8)), 0x1B));
        func_003e66dc(arg0 + 0x4B0, func_002f6560((*(void ***)((u8 *)(arg0) + 0x1F8)), 0x1C));
        func_003e66dc(arg0 + 0x4B0, func_002f6560((*(void ***)((u8 *)(arg0) + 0x1F8)), 0x1D));
        func_003e66dc(arg0 + 0x4B0, func_002f6560((*(void ***)((u8 *)(arg0) + 0x1F8)), 0x1E));
        func_003e65a4(arg0 + 0x4B0, func_002f6114((*(void ***)((u8 *)(arg0) + 0x1F8)), 0));
        func_003e66dc(arg0 + 0x810, func_002f6560((*(void ***)((u8 *)(arg0) + 0x204)), 0));
        func_003e66dc(arg0 + 0x810, func_002f6560((*(void ***)((u8 *)(arg0) + 0x204)), 1));
        func_003e66dc(arg0 + 0x810, func_002f6560((*(void ***)((u8 *)(arg0) + 0x204)), 2));
        func_003e66dc(arg0 + 0x810, func_002f6560((*(void ***)((u8 *)(arg0) + 0x204)), 3));
        func_003e66dc(arg0 + 0x810, func_002f6560((*(void ***)((u8 *)(arg0) + 0x204)), 4));
        func_003e65a4(arg0 + 0x810, func_002f6114((*(void ***)((u8 *)(arg0) + 0x204)), 0));
        func_003e66dc(arg0 + 0x810, func_002f6560((*(void ***)((u8 *)(arg0) + 0x204)), 5));
        func_003e66dc(arg0 + 0x810, func_002f6560((*(void ***)((u8 *)(arg0) + 0x204)), 7));
        func_003e66dc(arg0 + 0x810, func_002f6560((*(void ***)((u8 *)(arg0) + 0x204)), 8));
        func_003e66dc(arg0 + 0x810, func_002f6560((*(void ***)((u8 *)(arg0) + 0x204)), 9));
        func_003e66dc(arg0 + 0x810, func_002f6560((*(void ***)((u8 *)(arg0) + 0x204)), 6));
        func_003e65a4(arg0 + 0x810, func_002f6114((*(void ***)((u8 *)(arg0) + 0x204)), 3));
        func_003e66dc(arg0 + 0x810, func_002f6560((*(void ***)((u8 *)(arg0) + 0x204)), 0xA));
        func_003e66dc(arg0 + 0x810, func_002f6560((*(void ***)((u8 *)(arg0) + 0x204)), 0xB));
        func_003e66dc(arg0 + 0x810, func_002f6560((*(void ***)((u8 *)(arg0) + 0x204)), 0xC));
        func_003e66dc(arg0 + 0x810, func_002f6560((*(void ***)((u8 *)(arg0) + 0x204)), 0xD));
        func_003e66dc(arg0 + 0x810, func_002f6560((*(void ***)((u8 *)(arg0) + 0x204)), 0xE));
        func_003e65a4(arg0 + 0x810, func_002f6114((*(void ***)((u8 *)(arg0) + 0x204)), 4));
    }
}
