#include "types.h"

extern void **data_00c406a0;

void func_0057c3b8(u8 *arg0) {
    (*(s8 *)((u8 *)(arg0) + 0x1E)) = 8;
    (*(s16 *)((u8 *)(arg0) + 0x2A)) = 0;
    (*(s8 *)((u8 *)(arg0) + 0x1E8)) = 0;
    (*(s8 *)((u8 *)(arg0) + 0x1E9)) = 0;
    (*(s16 *)((u8 *)(arg0) + 0x1EA)) = 0;
    (*(s16 *)((u8 *)(arg0) + 0x1EC)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x1E4)) = 0;
    (*(s32 (**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x90))(data_00c406a0, 1, 5);
}
