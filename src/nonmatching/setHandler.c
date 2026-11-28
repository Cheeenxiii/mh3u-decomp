/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 release_0010cad4();
extern s32 data_00b70a64;

s32 setHandler(u8 *arg0, s32 arg1) {
    void **temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;

    (*(s32 *)((u8 *)(arg0) + 0)) = arg1;
    temp_r0 = (*(void ***)((u8 *)(arg0) + 4));
    if (temp_r0 != NULL) {
        (*(s32 (**)())((u8 *)(*temp_r0) + 0x20))();
    }
    temp_r0_2 = arg0 + 0xDC;
    (*(s32 **)((u8 *)(arg0) + 0xDC)) = &data_00b70a64;
    if ((*(s32 *)((u8 *)(temp_r0_2) + 0x24)) != 0) {
        (*(s32 *)((u8 *)(temp_r0_2) + 0x24)) = 0;
    }
    temp_r0_3 = (u8 *)release_0010cad4() - 0x3C;
    (*(s32 **)((u8 *)(temp_r0_3) + 0)) = &data_00b70a64;
    if ((*(s32 *)((u8 *)(temp_r0_3) + 0x24)) != 0) {
        (*(s32 *)((u8 *)(temp_r0_3) + 0x24)) = 0;
    }
    return release_0010cad4() - 0xA0;
}
