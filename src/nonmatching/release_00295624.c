/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_0057a154(u8 *arg0);

void release_00295624(u8 *arg0) {
    u8 *r4;

    r4 = arg0;
    while (*(s32 *)(r4 + 0x8C) != 0) {
        func_0057a154(r4);
        *(s32 *)(r4 + 0x8C) = 0;
    }
    r4 = *(u8 **)(r4 + 0x80);
    if (r4 != 0) {
        release_00295624(r4);
        r4 = *(u8 **)(r4 + 0x84);
        if (r4 != 0) {
        }
    }
}
