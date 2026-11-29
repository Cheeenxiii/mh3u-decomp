/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
int func_00893d1c(void *self, u32 idx) {
    switch (idx) {
    case 7: case 8: case 9: case 10: case 11:
    case 13: case 14: case 15: case 16: case 17: case 18: case 19:
        return 1;
    case 1: case 2: case 3: case 4: case 5: case 6:
        return 0;
    default:
        return 0xff;
    }
}
