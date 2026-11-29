/* Not matching yet: equivalent code, a few instructions differ. */
/* name: isJointNoVisible */
#include "types.h"
#include "game/uEm046.h"

extern u8 *uEm046_getEmType(uEm046 *self);

s32 func_0084d41c(uEm046 *self, u32 jointNo)
{
    u8 *p;
    u32 n;

    p = (u8 *)*(u32 *)((u8 *)uEm046_getEmType(self) + 0x88);
    if (p != 0) {
        n = *p;
    } else {
        n = 0;
    }
    if (p != 0 && n != 0xff) {
        do {
            if (*p == jointNo &&
                *(u8 *)(*(s32 *)((u8 *)self + 0x1a48) + 0x84d48c + (u32)*p * 8) < p[1]) {
                return 1;
            }
            p = p + 0x30;
        } while (*p != 0xff);
    }
    return 0;
}
