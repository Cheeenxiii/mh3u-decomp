#include "types.h"

u8 * init_00974018(void);
extern s32 data_00b579dc;

s32 init_003ba500(void) {
    u8 *temp_r0;

    temp_r0 = init_00974018();
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &data_00b579dc;
    (*(s32 *)((u8 *)(temp_r0) + 0x20C)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x218)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x210)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x21C)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x214)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x220)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x224)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x228)) = 0;
    return (s32) temp_r0;
}
