/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

/* Warning: missing "bx $lr" in last block of func_00636370 (.L6363c4). */

s32 rGUI_zeroMemory(u8 *, s32);
extern s32 data_00d69b08;

void func_00636370(u8 *arg1, s32 arg2) {
    if ((*(s32 *)((u8 *)(arg1) + 0x20)) != 0) {
        (*(s32 (**)())((u8 *)(*(*(void ***)((u8 *)(&data_00d69b08) + 0x6C))) + 0x2C))();
        (*(s32 *)((u8 *)(arg1) + 0x20)) = 0;
    }
    if ((*(s32 *)((u8 *)(arg1) + 0)) != 0) {
        (*(s32 (**)())((u8 *)(*(*(void ***)((u8 *)(&data_00d69b08) + 0x6C))) + 0x2C))();
        (*(s32 *)((u8 *)(arg1) + 0)) = 0;
    }
    rGUI_zeroMemory(arg1, 0x908);
}
