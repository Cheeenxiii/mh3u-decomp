#include "types.h"
void addClampCounter(void *self, s32 d, s32 *p)
{
    s32 v = *p + d;
    *p = v;
    if ((u32)v > 9999999) { *p = 9999999; return; }
    if (v < 0) *p = 0;
}
