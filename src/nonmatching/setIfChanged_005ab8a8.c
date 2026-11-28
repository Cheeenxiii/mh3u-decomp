/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u32 D_005ab8d8;
extern u32 D_005ab8dc;
extern u32 D_005ab8e4;

void setIfChanged_005ab8a8(u32 *arg0)
{
    u32 a;
    u32 b;

    a = D_005ab8d8;
    b = D_005ab8dc;
    if ((a ^ arg0[0]) | (b ^ arg0[1])) {
        func_005ab858();
    }
    D_005ab8e4;
}
