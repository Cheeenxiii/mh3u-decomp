#include "types.h"

extern void func_003d5c84(void);
extern u32 *data_00ca898c;

void func_003d4a4c(u32 r0, u32 r1)
{
    u32 *p;
    u32 v;

    func_003d5c84();
    p = data_00ca898c;
    v = p[0x13];
    v = (v & ~4) | (r1 << 2);
    p[0x13] = v;
}
