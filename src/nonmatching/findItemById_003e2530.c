/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 *func_00194c68(s32, u32);
s32 func_00a2ff54(u8 *);
extern s32 data_00ca8574;
extern s32 data_00ca85a0;

void findItemById_003e2530(u8 *arg0, u8 *arg1) {
    s32 temp_r0_3;
    u32 temp_r6;
    u32 var_r5;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r1;
    u8 *var_r7;

    var_r7 = arg0;
    temp_r0 = (*(void **)((u8 *)(arg1) + 4));
    if (temp_r0 != NULL) {
        temp_r0_2 = (*(void **)((u8 *)(temp_r0) + 0x30));
        if (temp_r0_2 != NULL) {
            temp_r6 = (*(u32 *)((u8 *)(temp_r0_2) + 0xF8));
            var_r5 = 0;
            if (temp_r6 != 0U) {
                do {
                    temp_r1 = func_00194c68((*(s32 *)((u8 *)((*(void **)((u8 *)(arg1) + 4))) + 0x30)), var_r5);
                    temp_r0_3 = (*(s32 *)((u8 *)(arg1) + 8));
                    if (temp_r0_3 < 0) {
                        goto fail;
                    }
                    if (temp_r0_3 == ((u32) ((*(s32 *)((u8 *)(temp_r1) + 0x18)) * 2) >> 0x18)) {
                        goto fail;
                    }
                    var_r5 += 1;
                } while (temp_r6 > var_r5);
            }
            (*(s32 *)((u8 *)(var_r7) + 0)) = (s32) (*(s32 *)((u8 *)(&data_00ca85a0) + 0));
            (*(s32 *)((u8 *)(var_r7) + 4)) = (s32) (*(s32 *)((u8 *)(&data_00ca85a0) + 4));
            return;
        }
    }
    (*(s32 *)((u8 *)(var_r7) + 0)) = (s32) (*(s32 *)((u8 *)(&data_00ca8574) + 0));
    (*(s32 *)((u8 *)(var_r7) + 4)) = (s32) (*(s32 *)((u8 *)(&data_00ca8574) + 4));
    return;
fail:
    func_00a2ff54(var_r7);
}
