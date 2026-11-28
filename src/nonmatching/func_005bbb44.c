/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_005bbb44(void)
{
    u8 *p;
    u8 *best;
    u32 i;
    u8 id;

    p = (u8 *)0x230;
    best = 0;
    id = 0;
    i = 0;
    do {
        if (p[4] == id) {
            best = p;
            break;
        }
        if (*(f32 *)p > *(f32 *)best) {
            best = p;
        }
        i++;
        i &= 0xff;
        p += 8;
    } while (i < 4);
    if (best != 0) {
        best[4] = id;
        *(f32 *)best = 0.0f;
    }
}
