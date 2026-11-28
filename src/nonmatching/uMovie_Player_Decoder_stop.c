/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateDecoder */
#include "types.h"

extern void func_00010951c(void *, s32);
extern void func_00096b810(void *, void *, s32, s32);
extern s32 func_000501408(void *);

void uMovie_Player_Decoder_stop(void *self)
{
    s32 *p = (s32 *)self;
    if (p[0x88 / 4] < 0)
        return;
    if (p[0xc8 / 4] == 0)
        return;
    if (*(u8 *)((char *)self + 0x114) != 0) {
        p[0xb8 / 4] = 3;
    } else {
        func_00010951c((void *)0x0, 0);
        if (p[0xb8 / 4] == 0) {
            func_00096b810((void *)0x0, self, 0, 0);
        }
    }
    func_000501408((void *)p[0xc8 / 4]);
    p[0xc8 / 4] = 0;
}
