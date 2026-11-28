#include "types.h"

u8 func_00887d5c(u8 *arg0) {
    u8 *p;

    p = arg0 + 0x28;
    if (*(u8 *)(arg0 + 0x28) != 0) {
        return 1;
    }
    p = p + 8;
    if (*(u8 *)(p) != 0) {
        return 1;
    }
    p = p + 8;
    if (*(u8 *)(p) != 0) {
        return 1;
    }
    p = p + 8;
    if (*(u8 *)(p) == 0) {
        return 0;
    }
    return 1;
}
