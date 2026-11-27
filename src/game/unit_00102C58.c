#include "types.h"

extern s32 code_00104af0;

void func_00102c58(u8 *arg0, s32 *arg1, s32 arg2) {
    if (arg1 != NULL) {
        (*(s32 **)((u8 *)(arg0) + 0xC)) = arg1;
        (*(s32 *)((u8 *)((arg0 + 0xC)) + 0x14)) = arg2;
        return;
    }
    (*(s32 **)((u8 *)(arg0) + 0xC)) = &code_00104af0;
    (*(s32 *)((u8 *)((arg0 + 0xC)) + 0x14)) = 0;
}
