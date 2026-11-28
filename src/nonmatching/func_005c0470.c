/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateEnemies */
#include "types.h"
#include "game/sEnemy.h"

u8 func_005bd8cc(s32 unused, s32 i);
s32 func_0083582c(s32 arg0);
s32 sEnemy_addEnemy(s32, u8, s32, u8);

void func_005c0470(s32 arg0) {
    s32 i;
    s32 motion;
    u8 kind;
    u8 flag;
    u8 **slot;
    u8 *enemy;

    for (i = 0; i < 0x20; i++) {
        slot = (u8 **)(arg0 + i * 4);
        enemy = slot[5];

        if ((enemy != NULL) &&
            (((*(u32 *)(enemy + 4)) & 7) != 2) &&
            (((*(u32 *)(enemy + 4)) & 7) != 1)) {
            slot[5] = NULL;
        }

        enemy = slot[5];
        if (enemy == NULL) {
            continue;
        }

        if (*(s32 *)(enemy + 0xD60) == 0) {
            continue;
        }
        enemy += 0xD60;

        if (func_0083582c((s32)enemy) != 0) {
            continue;
        }

        if (*(u8 *)(enemy + 0x3DA) == 0xFF) {
            continue;
        }

        switch (func_005bd8cc(arg0, *(u8 *)(enemy + 3))) {
        case 10:
        case 11:
        case 13:
        case 22:
        case 23:
        case 27:
        case 28:
        case 32:
        case 43:
            kind = *(u8 *)(enemy + 3);
            flag = *(u8 *)(enemy + 0xA);

            if (kind == 0x17) {
                motion = 5;
            }
            else if (kind < 0x18) {
                if (kind == 0xD) {
                    motion = 8;
                }
                else if (kind < 0xE) {
                    if ((kind == 0xA) || (kind == 0xB) || (kind == 0xC)) {
                        motion = 2;
                    }
                    else {
                        motion = 1;
                    }
                }
                else {
                    if (kind == 0xE) {
                        motion = 8;
                    }
                    else if (kind == 0x16) {
                        motion = (flag == 0) ? 6 : 7;
                    }
                    else {
                        motion = 1;
                    }
                }
            }
            else if (kind == 0x20) {
                motion = (flag == 2) ? 4 : 1;
            }
            else if (kind < 0x20) {
                if ((kind == 0x1B) || (kind == 0x1C)) {
                    motion = 3;
                }
                else {
                    motion = 1;
                }
            }
            else {
                if ((kind == 0x2D) || (kind == 0x30)) {
                    motion = 9;
                }
                else {
                    motion = 1;
                }
            }

            sEnemy_addEnemy(arg0,
                            *(u8 *)(enemy + 0x3DA),
                            motion,
                            *(u8 *)(enemy + 0xDDB));
            break;
        default:
            break;
        }
    }
}
