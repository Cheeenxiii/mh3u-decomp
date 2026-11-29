/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 uCnsTinyChain_vf21(u8 *arg0, s32 arg1) {
    s32 (*fp)(u8 *);
    u8 *q;
    if (*((u8 *)(*(s32 **)(arg0 + 0x1F0)) + arg1) == 0xFF) {
        return 0;
    }
    fp = *(s32 (**)(u8 *))((u8 *)(*(void **)arg0) + 0x70);
    q = (u8 *)fp(arg0);
    return *(s32 *)(q + 0x20C) + (*(u8 *)((u8 *)(*(s32 **)(arg0 + 0x1F0)) + arg1) * 0xA8);
}
