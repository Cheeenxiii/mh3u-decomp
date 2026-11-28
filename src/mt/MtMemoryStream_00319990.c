// armcc build 791, flag set 5, unit nonmatching/MtMemoryStream_dtor_00319990.c
/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 data_00b54efc;

u8 *MtMemoryStream_dtor_00319990(u8 *arg0) {
    void **temp_r0;

    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b54efc;
    if ((*(s32 *)((u8 *)(arg0) + 0x10)) & 4) {
        temp_r0 = (*(void ***)((u8 *)(arg0) + 0x14));
        (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, (*(s32 *)((u8 *)(arg0) + 4)));
    }
    (*(s32 *)((u8 *)(arg0) + 4)) = 0;
    (*(s32 *)((u8 *)(arg0) + 8)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0xC)) = 0;
    return arg0;
}
