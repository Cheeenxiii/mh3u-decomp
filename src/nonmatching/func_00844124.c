/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0x3c];
    f32 unk3C;
    u8 pad40[0x90 - 0x40];
    f32 unk90;
    f32 unk94;
    u8 pad98[0xdc - 0x98];
    u8 unkDC;
} S;

extern S **func_00844124_tbl;
extern void func_00082fe88(void);

void func_00844124(void)
{
    S *p;

    p = func_00844124_tbl[0];
    if (p->unkDC == 0 || p->unkDC == 3)
    {
        p->unk3C += 1.0f * (p->unk90 * p->unk94);
        func_00082fe88();
    }
}
