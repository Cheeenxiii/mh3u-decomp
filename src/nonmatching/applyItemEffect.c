/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 data_00c409d0;

struct SomeData {
    s32 field_0;     /* 0 */
    char pad1[5];    /* 4 */
    u8 field_9;      /* 9 */
    char pad2[6];    /* 0xA */
    s32 field_10;    /* 0x10 */
    s32 field_14;    /* 0x14 */
    s32 field_18;    /* 0x18 */
};

/* name: applyItemEffect */
void applyItemEffect(s32 arg0, s32 arg1, u8 *arg2) {
    s32 temp_r3;
    s32 var_r1;
    u8 *temp_r0;
    u8 *temp_r0_2;
    s32 var_ip;
    s32 var_r4;

    temp_r0 = (u8 *)(arg0 + (arg1 * 0x28) + 0x3000);
    var_r1 = 0;
    temp_r0_2 = temp_r0 + 0xF50;
    temp_r3 = *(s32 *)((u8 *)(*(s32 *)((u8 *)(data_00c409d0 + 0xAC00) + 0x398) + 0xA800) + 0x14);
    var_ip = 8;
    var_r4 = 6;
    while (1) {
        if ((temp_r3 != 0) && (*(s32 *)(temp_r3 + var_ip + (var_r1 * 0x10)) != 0) && (*(s32 *)(temp_r3 + (var_r1 * 0x10)) == *(s32 *)arg2) && (*(u16 *)(temp_r3 + var_r4 + (var_r1 * 0x10)) != 0)) {
            (*(s32 *)(temp_r0_2 + 0x10)) = 0x100000;
            break;
        }
        var_r1 += 1;
        if (var_r1 >= 6) {
            if ((*(s32 *)(temp_r0_2 + 0x10)) != 0x100000) {
                return;
            }
            break;
        }
    }
    (*(s8 *)(temp_r0_2 + 0x18)) = (s8) ((struct SomeData *)(*(void **)(arg2 + 8)))->field_0;
    (*(u8 *)(temp_r0_2 + 0x19)) = (u8) ((struct SomeData *)(*(void **)(arg2 + 8)))->field_9;
    (*(s8 *)(temp_r0_2 + 0x1A)) = 0;
    (*(s32 *)(temp_r0 + 0xF50)) = (s32) ((struct SomeData *)(*(void **)(arg2 + 8)))->field_10;
    (*(s32 *)(temp_r0_2 + 4)) = (s32) ((struct SomeData *)(*(void **)(arg2 + 8)))->field_14;
    (*(s32 *)(temp_r0_2 + 8)) = (s32) ((struct SomeData *)(*(void **)(arg2 + 8)))->field_18;
    (*(s32 *)(temp_r0_2 + 0x14)) = 1;
}
