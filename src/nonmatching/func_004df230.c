/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_004df280();

s32 func_004df230(u8 *arg0, u8 *arg1, s32 arg2, s32 arg3) {
    s32 temp;

    (*(s32 *)((u8 *)(arg0) + 0x48)) = arg2;
    (*(s32 *)((u8 *)(arg0) + 0x34)) = arg3;
    (*(s8 *)((u8 *)(arg0) + 0x4C)) = 1;
    if (arg1 != NULL) {
        temp = (s32) ((u32) ((*(s32 *)((u8 *)(arg1) + 4)) << 0x16) >> 0x19);
        if ((s32) ((u32) ((*(s32 *)((u8 *)(arg0) + 4)) << 0x16) >> 0x19) <= temp) {
            return (*(s32 *)((u8 *)(arg0) + 0x30));
        }
        (*(void **)((u8 *)(arg0) + 0x40)) = arg1;
        (*(s8 *)((u8 *)(arg0) + 0x3C)) = 1;
        func_004df280();
    }
    return (*(s32 *)((u8 *)(arg0) + 0x30));
}
