/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[4];
    u32 flags;
} Unk;

void uMovie_vf16(void *arg0)
{
    Unk *p = (Unk *)arg0;
    u32 v;

    func_868748((u8 *)arg0 + 0x30);
    v = p->flags;
    if ((v & 0x2000) >> 0xd) {
        return;
    }
    if ((v & 7) != 2 && (v & 7) != 1) {
        return;
    }
    p->flags = (v & ~7) | 3;
}
