/* Not matching yet: equivalent code, a few instructions differ. */
/* name: setAction */
#include "types.h"

s32 func_0084f1fc(s32 arg0, u8 arg1, s8 arg2) {
    u8 **base;
    u8 *obj;
    s32 *table;
    s32 offset;

    base = (u8 **)(arg0 + 0x1800 + 0x248);
    obj = *base;
    table = *(s32 **)(obj + 0xA44);
    if (table == 0) {
        return 0;
    }
    offset = table[arg1];
    if (offset == 0) {
        return 0;
    }
    *(u8 *)(obj + 0xA4C) = arg1;
    *(s8 *)(obj + 0xA4D) = arg2;
    obj = *base;
    *(s32 *)(obj + 0xA48) = *(s32 *)(*(s32 *)(obj + 0xA44) + (*(u8 *)(obj + 0xA4C) * 4)) + (arg2 * 4);
    *(*base + 0xA54) = 0;
    return 1;
}
