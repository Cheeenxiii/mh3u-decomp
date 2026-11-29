#include "types.h"

extern void **data_00c406a0;

void func_0059e0ec(void *self, u8 *arg1) {
    (*(s8 *)((u8 *)(arg1) + 0x1E)) = 0xD;
    (*(s32 (**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x90))(data_00c406a0, 1, 2);
}
