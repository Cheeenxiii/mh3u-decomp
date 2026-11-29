#include "types.h"

f32 func_008a6254(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_00912f68(u8 *arg0, s32 arg1) {
    u8 *temp_r0;

    if ((*(u8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0x3D)) == 3) {
        func_008a6254(arg0, 0x41B, 4, 0);
    } else {
        func_008a6254(arg0, 0x3EA, 4, 0);
    }
    temp_r0 = (*(void **)((u8 *)(arg0) + 0xD5C));
    (*(s32 *)((u8 *)(temp_r0) + 0x70)) = (s32) ((*(s32 *)((u8 *)(temp_r0) + 0x70)) | 8);
}
