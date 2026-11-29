/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uEm017.h"

s32 func_0097e030(s32 arg0);

/* vf46 */
void uEm017_vf46(uEm017 *this) {
    u32 i;
    s32 *p;

    for (i = 0; i < 0x40; i++) {
        p = (s32 *)((u8 *)this + 0x1C00 + i * 4 + 0x2BC);
        if (*p != 0) {
            func_0097e030(*p);
            *p = 0;
        }
    }
    for (i = 0; i < 2; i++) {
        p = (s32 *)((u8 *)this + 0x1C00 + i * 4 + 0x3BC);
        if (*p != 0) {
            func_0097e030(*p);
            *p = 0;
        }
    }
    p = (s32 *)((u8 *)this + 0x1C00 + 0x3C8);
    if (*p != 0) {
        func_0097e030(*p);
        *p = 0;
    }
    p = (s32 *)((u8 *)this + 0x1C00 + 0x3CC);
    if (*p != 0) {
        func_0097e030(*p);
        *p = 0;
    }
}
