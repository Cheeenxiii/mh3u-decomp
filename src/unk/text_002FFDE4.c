#include "types.h"

extern void **data_00c406a0;

void func_002ffde4(s32 arg0) {
    (*(s32 (**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x8C))(data_00c406a0, 0xA0, arg0);
}
