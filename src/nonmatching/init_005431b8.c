/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
extern s32 data_00d8b9b0;

void init_005431b8(u8 *arg0, s32 arg1) {
    void **temp_r0;

    (*(s32 *)((u8 *)(arg0) + 0)) = arg1;
    (*(s8 *)((u8 *)(arg0) + 5)) = 0;
    (*(s8 *)((u8 *)(arg0) + 7)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x60)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x64)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x68)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x6C)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x70)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x74)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x78)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x7C)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x80)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x84)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x88)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x8C)) = 0;
    temp_r0 = MtDTI_allocator(&data_00d8b9b0);
    (*(s32 (**)(void **, u8 *))((u8 *)(*temp_r0) + 0x2C))(temp_r0, arg0);
}
