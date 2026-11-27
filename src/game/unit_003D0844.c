#include "types.h"

s32 func_00535ba4(u8 *, s32, s32);
s32 func_005368ec();
extern void **data_00c406a0;

void func_003d0844(u8 *arg0) {
    func_005368ec();
    func_00535ba4(arg0, (*(s32 *)((u8 *)(arg0) + 0x248)), (*(s32 (**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x8C))(data_00c406a0, 3, 0x171));
    func_00535ba4(arg0, (*(s32 *)((u8 *)(arg0) + 0x244)), (*(s32 (**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x8C))(data_00c406a0, 3, 0x173));
}
