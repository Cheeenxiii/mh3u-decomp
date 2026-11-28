/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
extern s32 data_00d69568;
extern s32 data_00d8b790;

void init_0016894c(u8 *arg0, s32 arg1) {
    void **temp_r0;

    *(s32 *)arg0 = arg1;
    *(s32 *)(arg0 + 0x18) = 0;
    *(s32 *)(arg0 + 4) = -1;
    *(s32 *)(arg0 + 0x1C) = -1;
    *(s8 *)(arg0 + 0x32) = 0;
    *(s32 *)(arg0 + 0x34) = 0;
    *(s32 *)(arg0 + 0x40) = 0;
    *(s8 *)(arg0 + 0x48) = 0;
    *(s8 *)(arg0 + 0x49) = 1;
    *(s32 **)(arg0 + 0x4C) = &data_00d69568;
    *(s32 **)(arg0 + 0x50) = &data_00d69568;
    *(s32 **)(arg0 + 0x54) = &data_00d69568;
    *(s32 **)(arg0 + 0x58) = &data_00d69568;
    temp_r0 = MtDTI_allocator(&data_00d8b790);
    (*(s32 (**)(void **, u8 *))((u8 *)(*temp_r0) + 0x2C))(temp_r0, arg0);
}
