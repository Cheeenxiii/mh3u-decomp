#include "types.h"

s32 func_0010b828(void);

s32 func_00500230(u8 *arg0, s16 arg1) {
    u8 *temp_r0;

    if (func_0010b828() != 0) {
        temp_r0 = (*(void **)((u8 *)((arg0 + ((*(u16 *)((u8 *)(arg0) + 0x131E)) * 4))) + 0x10A0));
        (*(s16 *)((u8 *)(temp_r0) + 0x16)) = arg1;
        (*(s32 *)((u8 *)(temp_r0) + 0)) = (s32) ((*(s32 *)((u8 *)(temp_r0) + 0)) | 0x04000000);
        return 1;
    }
    return 0;
}
