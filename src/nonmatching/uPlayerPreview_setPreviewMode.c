/* Not matching yet: equivalent code, a few instructions differ. */
/* name: setPreviewMode */
#include "types.h"
#include "game/uPlayerPreview.h"

s32 func_0063d61c(s32, u8 *, s32, s32);
u8 *func_008955d0(s32, u8 *);
s32 func_008d5e4c(u8 *, s32, s32);
s32 uPlayerPreview_calcWorldMatrix(u8 *, s32);
extern s32 data_00c40738;
extern s32 data_00c42538;

void uPlayerPreview_setPreviewMode(u8 *arg0, s32 arg1) {
    s32 temp_r1;
    u8 temp_r0_3;
    u8 *temp_r0;
    u8 *temp_r0_2;

    temp_r0 = *(u8 **)((u8 *)(arg0) + 0xD5C);
    if (arg1 != 1) {
        if (arg1 == 2) {
            (*(s8 *)((u8 *)(temp_r0) + 0x455)) = 2;
        } else {
            (*(s8 *)((u8 *)(temp_r0) + 0x455)) = 0;
            uPlayerPreview_calcWorldMatrix(arg0, arg1);
        }
    } else {
        (*(s8 *)((u8 *)(temp_r0) + 0x455)) = 1;
        uPlayerPreview_calcWorldMatrix(arg0, 0);
    }
    temp_r0_2 = func_008955d0(data_00c40738, (*(u8 **)((u8 *)(arg0) + 0xD5C)) + 0x3B0);
    if (temp_r0_2 != NULL) {
        temp_r0_3 = (*(u8 *)((u8 *)(temp_r0_2) + 0x15));
        temp_r1 = (((u32) MULTU_HI(0xAAAAAAAB, temp_r0_3) >> 1) * -3) + temp_r0_3;
        switch (temp_r1) {
        case 2:
            if (arg1 != 2) {
                func_0063d61c(data_00c42538, arg0, 2, 0);
            } else {
                func_0063d61c(data_00c42538, arg0, 6, 0);
            }
            func_008d5e4c(arg0, -2, 0);
            return;
        case 0:
            if (arg1 != 2) {
                func_0063d61c(data_00c42538, arg0, 0, 0);
            } else {
                func_0063d61c(data_00c42538, arg0, 4, 0);
            }
            func_008d5e4c(arg0, -2, 0);
            return;
        case 1:
            if (arg1 != 2) {
                func_0063d61c(data_00c42538, arg0, 1, 0);
            } else {
                func_0063d61c(data_00c42538, arg0, 5, 0);
            }
            func_008d5e4c(arg0, -3, 0);
            return;
        }
    }
}
