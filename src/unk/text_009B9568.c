#include "types.h"

s32 calcAngle_00584cd8(s32);



s32 func_009b9568(u8 *arg0) {
    u8 *temp_r0;

    temp_r0 = (*(void **)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0x68));
    if (((*(u16 *)((u8 *)(temp_r0) + 2)) == 0x4) && ((*(u8 *)((u8 *)(temp_r0) + 4)) == 0)) {
        return 1;
    }
    return 0;
}
