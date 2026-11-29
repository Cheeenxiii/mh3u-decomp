#include "game/uEm012.h"

s32 func_0097e030(s32 arg0);

void uEm012_vf46(uEm012 *this) {
    u32 i;
    u8 *p;
    u32 zero = 0;

    for (i = 0; i < 0x10; i++) {
        p = (u8 *)this + i * 4 + 0x1C00 + 0x27C;
        if (*(s32 *)p != 0) {
            func_0097e030(*(s32 *)p);
            *(s32 *)p = 0;
        }
    }
    p = (u8 *)this + 0x1C00 + 0x2BC;
    if (*(s32 *)p != 0) {
        func_0097e030(*(s32 *)p);
        *(s32 *)p = 0;
    }
    p = (u8 *)this + 0x1EC0;
    if (*(s32 *)p != 0) {
        func_0097e030(*(s32 *)p);
        *(s32 *)p = 0;
    }
    p = (u8 *)this + 0x1C00 + 0x2C4;
    if (*(s32 *)p != 0) {
        func_0097e030(*(s32 *)p);
        *(s32 *)p = 0;
    }
}
