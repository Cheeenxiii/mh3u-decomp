/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_006670ec(u8 *);
s32 func_0066d6b4(u8 *);
s32 func_00671f20(u8 *);
s32 func_006729c4(u8 *);

void func_0066b7d4(u8 *arg0) {
    u8 *temp_r0;
    u8 *temp_r0_2;

    temp_r0 = (*(void **)((u8 *)(arg0) + 0xD5C));
    if ((*(u8 *)((u8 *)(temp_r0) + 0x9D)) != 0) {
        if ((*(u8 *)((u8 *)(temp_r0) + 0x62F)) != 1) {
            if (func_0066d6b4(arg0) != 0) {
                func_006670ec(arg0);
            } else {
                (*(s8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0x9C)) = 0;
            }
        } else if ((*(u8 *)((u8 *)(temp_r0) + 0x14)) != 1) {
            (*(s8 *)((u8 *)(temp_r0) + 0x9C)) = 8;
        }
    }
    func_006729c4(arg0);
    func_00671f20(arg0);
    temp_r0_2 = (*(void **)((u8 *)(arg0) + 0xD5C));
    (*(u16 *)((u8 *)(temp_r0_2) + 0xC8)) = (u16) ((*(u16 *)((u8 *)(temp_r0_2) + 0xC8)) | 1);
}
