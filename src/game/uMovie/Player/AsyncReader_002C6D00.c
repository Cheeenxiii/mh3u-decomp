#include "types.h"

extern void uMovie_Player_AsyncReader_release(void);
extern void uMovie_Player_AsyncReader_release_0010a724(void *);

s32 uMovie_Player_AsyncReader_requestRead(u8 *r4, u32 r8, u32 sb, u8 sl, u8 r6, u16 r7)
{
    s32 r5;

    r5 = 0;
    uMovie_Player_AsyncReader_release();
    if (*(s32 *)(r4 + 0x98) == 0) {
        *(s32 *)(r4 + 0x98) = 3;
        *(u32 *)(r4 + 0xdc) = r8;
        *(u32 *)(r4 + 0xe0) = sb;
        *(u8 *)(r4 + 0xe4) = sl;
        *(u8 *)(r4 + 0xe5) = r6;
        r5 = 1;
        *(u16 *)(r4 + 0xe6) = r7;
    }
    uMovie_Player_AsyncReader_release_0010a724(r4);
    return r5;
}
