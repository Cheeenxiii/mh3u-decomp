/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uEm006.h"

s32 uEnemy_vf38();

/* name: setReactionMotion */
void uEm006_vf38(s32 arg0, u8 *arg1) {
    u16 id;
    u16 value;
    u8 *ptr;

    uEnemy_vf38(arg0, (s32)arg1);
    if (*(s16 *)(arg1 + 8) != 3) {
        return;
    }

    id = *(u16 *)(arg1 + 0xA);
    ptr = *(u8 **)((u8 *)arg0 + 0x1A48);

    for (;;) {
        if (ptr[3] == 6) {
            if (id != 0x25) {
                if (id < 0x26) {
                    if (id != 5) {
                        if (id != 0x14) {
                            if (id != 0x22) {
                                return;
                            }
                        } else {
                            value = 0x17;
                            break;
                        }
                    }
                } else if (id != 0x26 && id != 0x27) {
                    if (id != 0x32) {
                        return;
                    }
                    value = 0x17;
                    break;
                }
                value = 0x18;
                break;
            }
        } else if (id != 0x25) {
            if (id < 0x26) {
                if (id != 5) {
                    if (id == 0x14) {
                        value = 0x17;
                        break;
                    }
                    if (id != 0x22) {
                        return;
                    }
                }
            } else if (id != 0x26 && id != 0x27) {
                if (id != 0x32) {
                    return;
                }
                value = 0x17;
                break;
            }
            value = 0x18;
            break;
        }

        value = 0x17;
        break;
    }

    *(u16 *)(arg1 + 0x38) = 7;
    *(u16 *)(arg1 + 0x3A) = value;
}
