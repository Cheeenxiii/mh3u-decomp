#include "types.h"
#include "ptr.h"

typedef struct {
    u8 pad0[4];
    u32 flags;
    u8 pad8[4];
    P(u8) ptr;
} S;
extern s32 data_00b7155c;

void func_0051d548(S *s)
{
    u8 *p;
    u32 v;

    p = s->ptr;
    if (p == 0)
        return;
    v = s->flags;
    if (v & 4)
        return;
    *(u16 *)(p + 0x78) = 2;
    s->flags = (s->flags & ~1) | 2;
}

void func_0051d57c(void) {

}

void func_0051d580(u8 *arg0) {
    LD(s32, arg0, 4) = 0;
    LDP(s32, arg0, 0) = &data_00b7155c;
    LD(s32, arg0, 8) = 0;
    LD(s32, arg0, 0xC) = 0;
}
