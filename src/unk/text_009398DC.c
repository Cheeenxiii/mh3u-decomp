#include "types.h"

extern s32 data_00d69b08;

void func_009398dc(s32 arg0) {
    (*(s32 (**)(void **, s32, s32))((u8 *)(*(*(void ***)((u8 *)(&data_00d69b08) + 4))) + 0x20))((*(void ***)((u8 *)(&data_00d69b08) + 4)), arg0, 0x10);
}
