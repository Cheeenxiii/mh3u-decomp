#include "types.h"

extern void **data_00ca8940;

void func_00584504(s32 arg0, s32 arg1, s32 arg2) {
    (*(s32 (**)(void **, s32, s32, s32))((u8 *)(*data_00ca8940) + 0x34))(data_00ca8940, arg0, arg1, arg2);
}
