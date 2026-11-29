#include "types.h"

void ** MtDTI_allocator(u8 *arg0);
extern u8 nYuv_YuvBuffer_DTI;

s32 nYuv_YuvBuffer_release(u8 *arg0) {
    void **temp_r0;

    if ((*(s32 *)((u8 *)(arg0) + 4)) != 0) {
        temp_r0 = MtDTI_allocator(&nYuv_YuvBuffer_DTI);
        (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, (*(s32 *)((u8 *)(arg0) + 4)));
        (*(s32 *)((u8 *)(arg0) + 4)) = 0;
    }
    (*(s32 *)((u8 *)(arg0) + 8)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0xC)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x10)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x14)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x18)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x1C)) = 0;
    (*(s8 *)((u8 *)(arg0) + 0x20)) = 0;
    (*(s8 *)((u8 *)(arg0) + 0x21)) = 1;
    return 1;
}
