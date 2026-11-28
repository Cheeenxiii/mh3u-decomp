/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void setFlag_00999b84(int r1, int r2)
{
    int *p;
    int idx;
    int bit;
    int val;

    if (r1 < 0) {
        return;
    }

    p = *(int **)0x00000000;
    p = (int *)((char *)p + 0x14);

    idx = r1 >> 5;
    bit = r1 - (idx << 5);

    val = p[idx + 0x2c];

    if (r2 != 0) {
        val |= 1 << bit;
    } else {
        val &= ~(1 << bit);
    }

    p[idx + 0x2c] = val;
}
