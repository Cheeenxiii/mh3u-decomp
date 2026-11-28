/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 *initState_00389498();
extern s32 data_00b5f374;

void init_00455eec(void) {
    u32 var_r2;
    u8 *temp_r0;
    u8 *temp_r3;

    temp_r0 = initState_00389498();
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &data_00b5f374;
    (*(s32 *)((u8 *)(temp_r0) + 0x324)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x328)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x32C)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x330)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x334)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x338)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x33C)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x340)) = 0;
    var_r2 = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x344)) = 0;
    do {
        temp_r3 = temp_r0 + (var_r2 * 4);
        var_r2 += 1;
        (*(s32 *)((u8 *)(temp_r3) + 0x348)) = 0;
    } while (var_r2 < 2U);
    (*(s8 *)((u8 *)(temp_r0) + 0x350)) = 0;
    (*(s8 *)((u8 *)(temp_r0) + 0x358)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x354)) = 0;
}
