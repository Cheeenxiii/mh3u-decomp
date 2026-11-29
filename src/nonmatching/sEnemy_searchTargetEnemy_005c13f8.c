/* Not matching yet: equivalent code, a few instructions differ. */
/* name: searchTargetEnemy */
#include "types.h"
#include "game/sEnemy.h"

s32 func_005bd81c(void *self, s32 a, s32 b);
u8 func_0069d558(u8 *arg0);
s32 func_0083582c(s32 arg0);
extern s32 data_00c30538;

s32 sEnemy_searchTargetEnemy_005c13f8(sEnemy *self, u8 *arg1, s32 arg2, s32 arg3) {
    s32 sp0;
    s32 i;
    u8 *info;
    u8 *enemy;
    u8 *list;
    u8 *node;
    u8 *arr;
    u8 b;
    u8 c;
    s32 k;
    u32 m;

    sp0 = 2;
    info = (u8 *)(*(s32 *)((u8 *)&data_00c30538 + ((*(u8 *)arg1) * 4)));
    if (info == NULL || *(u8 *)(info + 2) == 0) {
        return 2;
    }
    for (i = 0; i < 0x20; i++) {
        enemy = *(u8 **)((u8 *)self + 0x14 + i * 4);
        if (enemy != NULL) {
            m = *(u32 *)(enemy + 4) & 7;
            if (m != 2 && m != 1) {
                *(u32 *)((u8 *)self + 0x14 + i * 4) = 0;
            }
        }
        enemy = *(u8 **)((u8 *)self + 0x14 + i * 4);
        if (enemy == NULL) {
            continue;
        }
        if (func_0083582c((s32)enemy) != 0) {
            continue;
        }
        if (enemy[0xe3f] == 0xb || enemy[0xe3f] == 0xe) {
            continue;
        }
        if (arg3 == 1) {
            if (enemy[0xd63] == 3) {
                if (func_0069d558(enemy) != 0) {
                    continue;
                }
            }
        }
        if ((*(u8 *)(info + 2) & ~*(u32 *)(enemy + 0xdec)) != 0) {
            continue;
        }
        if (enemy[0xd63] == *(u8 *)(info + 1)) {
            continue;
        }
        b = enemy[0xe3b];
        if (b == arg2) {
            return 0;
        }
        list = (u8 *)(*(s32 *)((u8 *)&data_00c30538 + ((*(u8 *)arg1) * 4)));
        if (list != NULL) {
            node = *(u8 **)(list + 8);
            if (node != NULL) {
                c = *node;
                if (c != 0xff) {
                    do {
                        if (func_005bd81c(self, *(u8 *)(arg1 + 0x17), c) != 0) {
                            if (*node != 0xff) {
                                node = *(u8 **)(node + 4);
                                c = *node;
                                if (c != 0xff) {
                                    while (c != arg2) {
                                        node += 8;
                                        c = *node;
                                        if (c == 0xff) {
                                            break;
                                        }
                                    }
                                    if (c == arg2 && node != NULL) {
                                        arr = *(u8 **)(node + 4);
                                        k = 0;
                                        while (arr[k] != 0xff) {
                                            if (arr[k] == b) {
                                                sp0 = 1;
                                                break;
                                            }
                                            k++;
                                        }
                                    }
                                }
                            }
                            break;
                        }
                        node += 8;
                        c = *node;
                    } while (c != 0xff);
                }
            }
        }
    }
    return sp0;
}
