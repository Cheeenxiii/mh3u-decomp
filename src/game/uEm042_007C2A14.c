/* name: releaseEffects */
#include "types.h"
#include "game/uEm042.h"

void func_0097e030(s32 arg0);

void uEm042_vf46(uEm042 *this) {
    u32 i;
    s32 *p;

    for (i = 0; i < 0x40; i++) {
        p = (s32 *)((u8 *)this + 0x1EF8 + i * 4);
        if (*p != 0) {
            func_0097e030(*p);
            *p = 0;
        }
    }
    p = (s32 *)((u8 *)this + 0x1FF8);
    if (*p != 0) {
        func_0097e030(*p);
        *p = 0;
    }
    p = (s32 *)((u8 *)this + 0x1FFC);
    if (*p != 0) {
        func_0097e030(*p);
        *p = 0;
    }
    p = (s32 *)((u8 *)this + 0x2000);
    if (*p != 0) {
        func_0097e030(*p);
        *p = 0;
    }
}
