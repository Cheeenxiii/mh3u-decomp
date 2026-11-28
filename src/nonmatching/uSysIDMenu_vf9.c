/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad[0x30];
    u8 *unk30;
} S;

void uSysIDMenu_vf9(S *self)
{
    u8 *p;
    u32 *r;
    u32 v;

    if (func_0x58fe00(*(u32 *)0x0) != 0) {
        r = (u32 *)0x0;
    } else {
        p = self->unk30;
        if (p != 0 && p[0x56] == 1) {
            r = (u32 *)0x0;
        } else {
            r = (u32 *)0x0;
            v = *r;
            if (v & 0x100) {
                *r = v & ~0x100;
            }
            func_0x522af0(*(u32 *)0x0);
            return;
        }
    }
    func_0x522af0(*(u32 *)0x0);
}
