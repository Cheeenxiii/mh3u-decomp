/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void func_85dd5c(void *);
extern s32 func_85ab14(void *);
extern void func_9ae65c(void *);
extern void func_199dd4(void *, u8);

void uLobbyNpc_vf9(void *r0)
{
    u8 *r4;
    f32 s0;
    u8 *r1;

    r4 = r0;
    func_85dd5c(r4);
    if (func_85ab14(r4) == 0) {
        s0 = *(f32 *)(r4 + 0x14) * *(f32 *)((u8 *)0x0 + 0x0);
        *(f32 *)(r4 + 0xc00 + 0x2a8) = s0;
        func_9ae65c(r4);
        r1 = *(u8 **)(r4 + 0xd5c);
        func_199dd4(r4, *(u8 *)(r1 + 0x139));
    }
}
