#include "types.h"

s32 func_0057f900(s32, s32, s32, s32);
extern void **data_00c406a0;

void func_0057c87c(u8 *arg0) {
    (*(s8 *)((u8 *)(arg0) + 0x1E)) = 7;
    (*(s8 *)((u8 *)(arg0) + 0x2A2)) = 0;
    (*(s8 *)((u8 *)(arg0) + 0x1FB)) = (s8) (func_0057f900((*(s32 *)((u8 *)(arg0) + 0x1D4)), 0, 0, 0) + 2);
    (*(s8 *)((u8 *)(arg0) + 0x1FA)) = 0;
    (*(s8 *)((u8 *)(arg0) + 0x1FD)) = 1;
    (*(s32 (**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x90))(data_00c406a0, 1, 5);
}
