/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u64 func_00000000(void);
extern void func_002860e8(s32 arg0, s32 arg1);

void updateTimer_0094c1c8(void *arg0)
{
    u64 t;
    u64 now;

    t = *(u64 *)((u8 *)arg0 + 0x30);
    if ((u32)t | (u32)(t >> 32)) {
        now = func_00000000();
        t = *(u64 *)((u8 *)arg0 + 0x30);
        if ((u32)now < (u32)t) {
            return;
        }
        if ((u32)(now >> 32) - (u32)(t >> 32) + 1 > (u32)now - (u32)t) {
            return;
        }
        func_002860e8(*(s32 *)((u8 *)arg0 + 4), (s32)((u8 *)arg0 + 0x28));
        *(u64 *)((u8 *)arg0 + 0x30) = 0;
    }
}
