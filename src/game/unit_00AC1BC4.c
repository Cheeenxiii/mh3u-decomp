#include "types.h"

extern s32 data_00d8c560;

void func_00ac1bc4(s32 arg0) {
    if ((*(void **)((u8 *)(&data_00d8c560) + 0x9C)) != NULL) {
        (*(s32 *)((u8 *)((*(void **)((u8 *)(&data_00d8c560) + 0x9C))) + 0x30)) = arg0;
    }
}
