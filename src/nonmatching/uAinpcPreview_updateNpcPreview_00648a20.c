/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateNpcPreview */
#include "game/uAinpcPreview.h"
#include "types.h"

s32 func_00656b30(u8 *, s32);
s32 func_0065e9ec(u8 *);
s32 func_006617ec(u8 *, s32, s32);
s32 func_00668518(u8 *, s32);
u8 func_00669588(u8 *);
s32 uAinpcPreview_resetPreview(u8 *);
s32 uAinpc_resetAiState(u8 *);

void uAinpcPreview_updateNpcPreview_00648a20(u8 *arg0) {
    u8 *temp_r4;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 temp_r1;

    temp_r4 = arg0 + 0xC00;
    temp_r0 = *(u8 **)(arg0 + 0xD5C);
    if (*(u8 *)(temp_r0 + 0x15) != 5) {
        *(s32 *)(temp_r0 + 0xD0) = 0;
        uAinpcPreview_resetPreview(arg0);
        func_00668518(arg0, 0);
        uAinpc_resetAiState(arg0);
        func_0065e9ec(arg0);
        *(u8 *)(*(u8 **)(temp_r4 + 0x15C) + 0x3BD) = 1;
        if (func_00669588(arg0) != 0) {
            func_006617ec(arg0, 9, 0);
            return;
        }
        if (*(u8 *)(*(u8 **)(arg0 + 0xD5C) + 0x14) != 2) {
            func_006617ec(arg0, 0, 0);
        } else {
            func_006617ec(arg0, 4, 0);
        }
        if (func_00656b30(arg0, 0x15) != 0) {
            temp_r0_2 = *(u8 **)(arg0 + 0xD5C);
            temp_r1 = *(u8 *)(temp_r0_2 + 0x560);
            if ((u32)temp_r1 < 7U) {
                *(u8 *)(temp_r0_2 + 0x560) = temp_r1 + 1;
                temp_r0_3 = *(u8 **)(temp_r4 + 0x15C);
                *(u16 *)(temp_r0_3 + 0xDE) = (u16)((u32)MULTU_HI(0x51EB851F, (*(u16 *)(temp_r0_3 + 0xDE) * 0x6A)) >> 5);
                temp_r0_4 = *(u8 **)(temp_r4 + 0x15C);
                *(u16 *)(temp_r0_4 + 0xE0) = (u16)((u32)MULTU_HI(0x51EB851F, (*(u16 *)(temp_r0_4 + 0xE0) * 0x6A)) >> 5);
            }
        }
    }
}
