#include "types.h"

void func_00607900(u8 *arg0, u8 *arg1) {
    u8 *p;
    if (arg1 == NULL) {
        p = arg0 + 0x4C00;
        p = p + 0x194;
        (*(s16 *)(p)) = -1;
        (*(s8 *)(p + 2)) = -1;
        return;
    }
    p = arg0 + 0x4D00;
    (*(u16 *)(p + 0x94)) = (u16) (*(u16 *)(arg1));
    (*(u8 *)(p + 0x96)) = (u8) (*(u8 *)(arg1 + 2));
}
