#include "types.h"

extern void **data_00c406a0;

void func_00997b58(void) {
    (*(s32 (**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x8C))(data_00c406a0, 0x88, 0xF7);
}
