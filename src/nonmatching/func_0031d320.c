/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_005ebab0(void);
s32 func_00889f00(s32);
extern s32 data_00beb670;
extern s32 data_00beb6d0;
extern s32 data_00c406c0;
extern u8 *data_00c42554;

void func_0031d320(s32 arg0) {
    u8 *temp_r0;
    u8 *temp_r0_2;

    if (data_00beb670 != 0) {
        temp_r0 = (u8 *)data_00beb670 + 4;
        if (temp_r0 != NULL) {
            (*(s32 *)((u8 *)(temp_r0) + 0x74)) = (s32) (*(u8 *)((u8 *)(data_00c42554) + 0xEE));
            func_00889f00(data_00beb6d0);
            if ((arg0 == 0) && (func_005ebab0() != 0)) {
                temp_r0_2 = (u8 *)data_00beb6d0 + 0xCC00;
                (*(s32 *)((u8 *)(temp_r0_2) + 0xF4)) = (s32) ((*(s32 *)((u8 *)(temp_r0_2) + 0xF4)) | 1);
            }
        }
    }
}
