#include "types.h"

void nApplet_HomeButton_clearFlag(u32 *a1)
{
    if (a1[1] != 0)
        a1[1] = 0;
}
