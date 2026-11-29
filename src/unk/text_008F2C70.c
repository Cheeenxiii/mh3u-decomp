#include "types.h"

void func_008a5a90(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_008f30fc(u8 *arg0, s32 arg1);

void func_008f2c70(u8 *arg0, s8 arg1) {
    u8 *temp_r0;

    temp_r0 = (*(void **)((u8 *)(arg0) + 0xD5C));
    if (temp_r0 != NULL) {
        (*(s8 *)((u8 *)(temp_r0) + 0xBC0)) = arg1;
    }
}

void func_008f2c80(u8 *arg0, s32 arg1) {
    (*(s8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0xBC1)) = 1;
    if ((*(u8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0xBC0)) != 0) {
        func_008a5a90(arg0, 0xB, func_008f30fc(arg0, arg1), 0);
    }
}
