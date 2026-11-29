#include "types.h"
#include "game/uEm018.h"

s32 func_0097e030(s32 arg0);

void uEm018_vf46(uEm018 *this) {
    u32 i;
    s32 *p;

    for (i = 0; i < 0x40U; i++) {
        p = (s32 *)((u8 *)this + 0x1E6C + i * 4);
        if (*p != 0) {
            func_0097e030(*p);
            *p = 0;
        }
    }

    p = (s32 *)((u8 *)this + 0x1F6C);
    if (*p != 0) {
        func_0097e030(*p);
        *p = 0;
    }
}
