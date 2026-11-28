#include "types.h"

s32 func_0046c0dc(s32 *, s32);
extern s32 data_00d69b08;
extern s32 data_00d69c08;

void func_00a44024(s32 arg0) {
    if (arg0 == 0) {
        return;
    }
    if (func_0046c0dc(&data_00d69c08, arg0) == 0) {
        (*(s32 (**)(void **, s32))((u8 *)(*(*(void ***)((u8 *)(&data_00d69b08) + 4))) + 0x2C))((*(void ***)((u8 *)(&data_00d69b08) + 4)), arg0);
    }
}
