/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_005c0dec(u8 *, u8);
s32 func_005c6488(u8 *, u8);
s32 sEnemy_clearTargets(u8 *);
u8 *sEnemy_findEnemyEntry(u8 *, s32, u8);
s32 sEnemy_getEnemyCategory(u8 *, u8, u8);

void sEnemy_clearPaintState(u8 *arg0) {
    u8 *temp_r0;

    if ((*(u8 *)((u8 *)(arg0) + 0x13D7)) != 0) {
        if (((*(s8 *)((u8 *)(arg0) + 0x13D5)) != -1) && ((*(u8 *)((u8 *)(arg0) + 0x13D9)) != 0) && ((*(u8 *)((u8 *)(arg0) + 0x13DA)) == (u8) (*(s8 *)((u8 *)(arg0) + 0x13D5)))) {
            temp_r0 = sEnemy_findEnemyEntry(arg0, sEnemy_getEnemyCategory(arg0, (*(u8 *)((u8 *)(arg0) + 0x13DB)), (*(u8 *)((u8 *)(arg0) + 0x13DC))), (*(u8 *)((u8 *)(arg0) + 0x13DD)));
            if (temp_r0 != NULL) {
                (*(s8 *)((u8 *)(temp_r0) + 0x1A)) = 0;
            }
            (*(u8 *)((u8 *)(arg0) + 0x13D9)) = 0U;
            (*(u8 *)((u8 *)(arg0) + 0x13DA)) = 0xFFU;
            (*(u8 *)((u8 *)(arg0) + 0x13DB)) = 0U;
            (*(u8 *)((u8 *)(arg0) + 0x13DC)) = 0U;
            (*(u8 *)((u8 *)(arg0) + 0x13DD)) = 0xFFU;
        }
        sEnemy_clearTargets(arg0);
        (*(u8 *)((u8 *)(arg0) + 0x13D7)) = 0U;
        if ((*(s8 *)((u8 *)(arg0) + 0x13D4)) != -1) {
            (*(s8 *)((u8 *)(arg0) + 0x13D4)) = -1;
        }
    } else if ((*(u8 *)((u8 *)(arg0) + 0x13D6)) != 0) {
        if ((*(s8 *)((u8 *)(arg0) + 0x13D5)) != -1) {
            if (func_005c6488(arg0, (u8) (*(s8 *)((u8 *)(arg0) + 0x13D5))) != -1) {
                func_005c0dec(arg0, (u8) (*(s8 *)((u8 *)(arg0) + 0x13D5)));
                /* Duplicate return node #14. Try simplifying control flow for better match */
                (*(u8 *)((u8 *)(arg0) + 0x13D6)) = 0U;
            }
        } else {
            (*(u8 *)((u8 *)(arg0) + 0x13D6)) = 0U;
        }
    }
}
