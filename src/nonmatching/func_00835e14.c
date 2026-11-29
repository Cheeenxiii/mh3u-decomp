/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

u8 func_00835e14(void *self)
{
    u8 *p = LDP(u8, self, 0x1a48);
    u8 c = p[3];

    if (c == 0x1b) {
        if (p[10] == 3) {
            return 1;
        }
    } else if (c == 0x20) {
        switch (p[10]) {
        case 1:
            return 1;
        case 2:
            return 2;
        case 3:
            return 3;
        case 4:
            return 6;
        case 5:
            return 4;
        case 6:
            return 5;
        }
    } else if (c == 0x22) {
        if ((p[10] & 2) == 0) {
            return p[10] & 2;
        }
        return 2;
    }
    return 0;
}
