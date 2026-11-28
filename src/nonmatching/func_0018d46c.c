/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0018cea0(u8 *);
s32 func_0018cf9c(u8 *);
s32 func_0018d0c4();

void func_0018d46c(s32 arg0) {
    u8 *temp_r0;

    temp_r0 = (u8 *)arg0 + 0x4400 + 0x3A8;
    func_0018d0c4();
    func_0018cea0(temp_r0);
    func_0018cf9c(temp_r0);
    (*(s32 *)((u8 *)(temp_r0) + 0x18)) = (s32) ((*(s32 *)((u8 *)(temp_r0) + 0x18)) + 1);
}
