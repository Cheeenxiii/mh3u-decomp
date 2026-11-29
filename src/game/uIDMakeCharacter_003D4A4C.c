#include "types.h"
#include "ptr.h"

extern void uIDMakeCharacter_setVisible(void);
extern P(u32) data_00ca898c;

void func_003d4a4c(u32 r0, u32 r1)
{
    u32 *p;
    u32 v;

    uIDMakeCharacter_setVisible();
    p = data_00ca898c;
    v = p[0x13];
    v = (v & ~4) | (r1 << 2);
    p[0x13] = v;
}
