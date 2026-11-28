/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0010951c(s32, s32);

void MtThread_waitThreadEnd(u8 *arg0) {
    if ((*(u8 *)((u8 *)(arg0) + 0x88)) != 0) {
        do {
            func_0010951c(0xF4240, 0);
        } while ((*(u8 *)((u8 *)(arg0) + 0x88)) != 0);
    }
    (*(s32 *)((u8 *)(arg0) + 0x78)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x7C)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x80)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x84)) = 0;
}
