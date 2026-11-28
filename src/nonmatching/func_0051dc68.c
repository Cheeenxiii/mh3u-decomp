/* Not matching yet: equivalent code, a few instructions differ. */
/* name: findEntryValue */
#include "types.h"

extern u8 data_0051dd40[];

s32 func_0051dc68(u32 arg0)
{
    u32 i;
    u8 b;

    for (i = 0; i < 0x10; i += 2) {
        b = data_0051dd40[i * 3];
        if (b == arg0) {
            return data_0051dd40[i * 3 + 2];
        }
        b = data_0051dd40[i * 3 + 3];
        if (b == arg0) {
            return data_0051dd40[i * 3 + 5];
        }
    }
    return 0;
}
