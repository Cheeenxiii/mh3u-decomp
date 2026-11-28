/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00180cf4(u8 *, s32);
void func_00180d04(u32 *);
void func_00180d3c(u8 *, u8 *);
extern s32 data_00d69b08;

s32 *func_00182504(u8 *arg0, u32 arg1) {
    u32 sp0[2];
    s32 *var_r0_2;
    s32 temp_r6;
    s32 temp_r8;
    u32 temp_r0;
    u32 temp_r0_2;
    u32 temp_sb;
    u32 var_r0;
    u32 var_r4;
    u32 var_r7;
    u8 *temp_r4;
    u8 *temp_r5;
    u8 *temp_sl;

    var_r0 = (*(u32 *)((u8 *)(arg0) + 0x74));
    if (var_r0 > arg1) {
        var_r0_2 = (*(s32 **)((u8 *)(arg0) + 0x80));
        temp_r4 = *(u8 **)((u8 *)var_r0_2 + (arg1 * 4));
        if (temp_r4 != NULL) {
            var_r0_2 = (*(s32 **)((u8 *)(temp_r4) + 0x54));
            if (var_r0_2 != NULL) {
                func_00180d04(sp0);
                func_00180cf4((u8 *)sp0, (s32)temp_r4);
                temp_r5 = arg0 + 0x5000 + 0x54;
                temp_r0 = (*(u32 *)((u8 *)(temp_r5) + 8));
                if (temp_r0 <= (u32) (*(u32 *)((u8 *)(temp_r5) + 4))) {
                    temp_sb = temp_r0 + 1;
                    var_r7 = (*(u32 *)((u8 *)(temp_r5) + 4));
                    temp_r6 = (*(s32 *)((u8 *)(temp_r5) + 0xC));
                    temp_r8 = (*(s32 (**)(void **, s32, s32))((u8 *)(*(*(void ***)((u8 *)(&data_00d69b08) + 0x10))) + 0x20))((*(void ***)((u8 *)(&data_00d69b08) + 0x10)), temp_sb * 8, 0x10);
                    if (var_r7 > temp_sb) {
                        var_r7 = temp_sb;
                    }
                    var_r4 = 0;
                    if (var_r7 > 0U) {
                        do {
                            func_00180d3c((u8 *)(temp_r8 + (var_r4 * 8)), (u8 *)(temp_r6 + (var_r4 * 8)));
                            var_r4 += 1;
                        } while (var_r7 > var_r4);
                    }
                    if (temp_r6 != 0) {
                        (*(s32 (**)(void **, s32))((u8 *)(*(*(void ***)((u8 *)(&data_00d69b08) + 0x10))) + 0x2C))((*(void ***)((u8 *)(&data_00d69b08) + 0x10)), temp_r6);
                        (*(s32 *)((u8 *)(temp_r5) + 0xC)) = 0;
                    }
                    (*(s32 *)((u8 *)(temp_r5) + 0xC)) = temp_r8;
                    (*(u32 *)((u8 *)(temp_r5) + 8)) = temp_sb;
                }
                temp_r0_2 = (*(u32 *)((u8 *)(temp_r5) + 4));
                (*(u32 *)((u8 *)(temp_r5) + 4)) = (u32) (temp_r0_2 + 1);
                func_00180d3c((u8 *)((*(s32 *)((u8 *)(temp_r5) + 0xC)) + (temp_r0_2 * 8)), (u8 *)sp0);
                temp_sl = arg0 + 0x5000;
                (*(s32 *)((u8 *)(temp_sl) + 0x64)) = (s32) ((*(s32 *)((u8 *)(temp_sl) + 0x64)) + 1);
                var_r0 = (u32) sp0;
                return (s32 *) var_r0;
            }
        }
        return var_r0_2;
    }
    return (s32 *) var_r0;
}
