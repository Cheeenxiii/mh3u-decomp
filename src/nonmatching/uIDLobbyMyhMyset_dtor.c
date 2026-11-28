/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void func_05375f0(void);
extern void *MtDTI_allocator(void);

void uIDLobbyMyhMyset_dtor(void)
{
    u32 *p;
    u32 *q;
    void *r;

    *(u32 *)0 = 0;
    p = *(u32 **)((u8 *)0 + 0x1e8);
    if (p != 0) {
        u32 v = p[1];
        u32 t = v & 7;
        if (t == 2 || t == 1) {
            p[1] = v & ~0x4000;
        } else {
            *(u32 **)((u8 *)0 + 0x1e8) = 0;
        }
    }
    func_05375f0();
    r = MtDTI_allocator();
    q = *(u32 **)r;
    ((void (*)(void *))q[0xb])(r);
}
