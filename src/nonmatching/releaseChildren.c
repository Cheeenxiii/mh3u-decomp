/* Not matching yet: equivalent code, a few instructions differ. */
/* name: releaseChildren */
#include "types.h"

extern u8 gUnkBase[0x30];

u8 *releaseChildren(u8 *arg0) {
    u8 *base;
    u32 self;
    u32 fn;
    u8 *res;

    base = gUnkBase;
    if (*(u8 *)(arg0 + 0x26) == 0 && *(u32 *)(arg0 + 0x28) != 0) {
        res = releaseChildren((u8 *)(*(u32 *)(arg0 + 0x28)));
        self = *(u32 *)(base + 0x2c);
        fn = *(u32 *)(*(u32 *)self + 0x2c);
        ((u32 (*)(u32, u8 *))fn)(self, res);
        *(u32 *)(arg0 + 0x28) = 0;
    }
    if (*(u8 *)(arg0 + 0x27) == 0 && *(u32 *)(arg0 + 0x2c) != 0) {
        res = releaseChildren((u8 *)(*(u32 *)(arg0 + 0x2c)));
        self = *(u32 *)(base + 0x2c);
        fn = *(u32 *)(*(u32 *)self + 0x2c);
        ((u32 (*)(u32, u8 *))fn)(self, res);
        *(u32 *)(arg0 + 0x2c) = 0;
    }
    return arg0;
}
