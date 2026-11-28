#include "types.h"

s32 func_00895594(s32, u8 *);
s32 uPlayerTest_isType(u8 *, s32, s32);
extern s32 data_00c40738;

s32 func_00901a68(u8 *arg0, s32 arg1) {
    u8 *temp_r0;

    temp_r0 = (*(void **)((u8 *)(arg0) + 0xD5C));
    if ((*(u8 *)((u8 *)(temp_r0) + 2)) != 6) {
        return 0;
    }
    return uPlayerTest_isType(arg0, func_00895594(data_00c40738, temp_r0 + 0x3B0), arg1);
}
