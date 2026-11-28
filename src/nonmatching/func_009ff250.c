/* Not matching yet: equivalent code, a few instructions differ. */
/* name: dispatchCallback */
#include "types.h"

void func_009ff250(u8 *arg0) {
    s32 (*fn)(s32 *, s32);
    s32 *ptr;
    s32 off;
    s32 *base;
    s32 type;

    type = *(s32 *)(arg0 + 4) & 0xFF;

    switch (type) {
    case 24:
        off = *(s32 *)(arg0 + 0x10);
        base = *(s32 **)(arg0 + 8);
        ptr = (s32 *)((u8 *)base + (off >> 1));
        if (!(off & 1)) {
            fn = *(s32 (**)(s32 *, s32))(arg0 + 0xC);
        } else {
            fn = *(s32 (**)(s32 *, s32))((u8 *)ptr + (s32)*(s32 (**)(s32 *, s32))(arg0 + 0xC));
        }
        fn(ptr, 0);
        return;
    case 28:
        off = *(s32 *)(arg0 + 0x10);
        fn = *(s32 (**)(s32 *, s32))(arg0 + 0xC);
        base = *(s32 **)(arg0 + 8);
        ptr = (s32 *)((u8 *)base + (off >> 1));
        if (off & 1) {
            fn = *(s32 (**)(s32 *, s32))((u8 *)ptr + (s32)fn);
        }
        fn(ptr, *(s32 *)(arg0 + 0x14));
        return;
    }
}
