#include "types.h"

void ** MtDTI_allocator(u8 *arg0);
extern u8 cSystem_DTI;

void func_00874cec(u8 *arg0) {
    void **temp_r0;

    temp_r0 = MtDTI_allocator(&cSystem_DTI);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, (*(s32 *)((u8 *)(arg0) + 0x408)));
    (*(s32 *)((u8 *)((arg0 + 0x400)) + 8)) = 0;
    (*(s8 *)((u8 *)(arg0) + 0x40C)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x410)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x414)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x418)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x41C)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x420)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x424)) = 0;
}
