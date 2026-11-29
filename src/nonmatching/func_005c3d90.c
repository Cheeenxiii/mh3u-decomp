/* Not matching yet: equivalent code, a few instructions differ. */
/* name: initEnemySpawn */
#include "game/sEnemy.h"
#include "types.h"

s32 func_005c3e10(u8 *, u8, u8, u8, s32);
s32 sEnemy_spawnEnemy_005c376c(u8 *, u8);

void func_005c3d90(u8 *arg0) {
    sEnemy *this = (sEnemy *)arg0;
    s32 temp_r1;
    u8 temp_r2;
    u8 *temp_r1_2;
    u8 *temp_r1_3;

    if (this->base.base.mActive == 0) {
        if (*(s8 *)((u8 *)arg0 + 0x13D4) != -1) {
            sEnemy_spawnEnemy_005c376c(arg0, *(u8 *)((u8 *)arg0 + 0x13D4));
            temp_r2 = *(u8 *)((u8 *)arg0 + 0x13D4);
            temp_r1 = *(s32 *)((u8 *)arg0 + 0x1394);
            if ((temp_r1 != 0) && (temp_r1_2 = *(u8 **)(temp_r1 + (temp_r2 * 4)), (temp_r1_2 != NULL)) && (temp_r1_3 = *(u8 **)((u8 *)temp_r1_2 + 0xC), (temp_r1_3 != NULL))) {
                func_005c3e10(arg0, *(u8 *)((u8 *)temp_r1_3 + 0), *(u8 *)((u8 *)temp_r1_3 + 2), *(u8 *)((u8 *)temp_r1_3 + 1), (s32)temp_r2);
            }
        }
        this->base.base.mActive = (u8)(this->base.base.mActive + 1);
    }
}
