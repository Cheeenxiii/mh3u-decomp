#include "types.h"

extern void **data_00c406a0;

void func_00595b04(void *self, s32 arg1) {
    (*(s32 (**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x8C))(data_00c406a0, 0x67, arg1 + 0x100 + 0xA6);
}
