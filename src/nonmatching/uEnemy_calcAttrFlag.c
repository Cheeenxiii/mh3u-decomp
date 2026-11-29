/* Not matching yet: equivalent code, a few instructions differ. */
/* name: calcAttrFlag */
#include "game/uEnemy.h"

s32 uEnemy_calcAttrFlag(uEnemy *this) {
    u32 *pBase;
    u32 flags;
    u8 state;
    u32 attr;

    pBase = *(u32 **)&((u8 *)0x1A48)[(s32)this];
    flags = *(u32 *)(pBase + 0x8C / 4);
    state = *(u8 *)(pBase + 0xDC / 4);

    if (flags & 1) {
        attr = 4;
    } else {
        attr = 8;
    }

    if (flags & 0x10) {
        if (state == 1) {
            attr |= 0xC0;
            if (*(u8 *)(pBase + 0xDD / 4) == 1) {
                goto L_SET_200;
            }
        } else if (state == 2) {
            attr |= 0x80;
        } else {
            attr |= 0x40;
        }
    } else {
        if (flags & 0x1000) {
            attr |= 0x40;
        } else if (flags & 0x2000) {
            attr |= 0x80;
        }
        if (state == 1) {
            if (*(u8 *)(pBase + 0xDD / 4) == 1) {
                goto L_SET_200;
            }
        }
    }

    attr |= 0x200;

L_SET_200:
    if ((flags & 0x100) == 0 || state != 4) {
        attr |= 0x800;
    }

    if (flags & 1) {
        state = *(u8 *)(pBase + 0xDF / 4);
        if (state != 0xB && state != 0xE) {
            attr |= 0x1000;
        }
    }

    return attr;
}
