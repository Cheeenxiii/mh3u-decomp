#include "types.h"

u8 *func_0099a0ec(s32);
extern s32 data_00c43360;

s32 func_00897bf0(void) {
    if ((*(u8 *)((u8 *)(func_0099a0ec(data_00c43360)) + 0x34E)) == 2) {
        return 1;
    }
    return 0;
}
