#include "types.h"

extern s32 data_00d69b08;

void func_009503ec(s32 arg0, s32 arg1, s32 arg2) {
    (*(s32 (**)(void **, s32, s32))((u8 *)(*(*(void ***)((u8 *)(&data_00d69b08) + 0x18))) + 0x20))((*(void ***)((u8 *)(&data_00d69b08) + 0x18)), arg1 * arg2, 0x10);
}
