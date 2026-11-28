#include "types.h"

s32 uEnemy_vf6();

void uEm050_vf6(u8 *arg0) {
    uEnemy_vf6();
    (*(s32 *)((u8 *)(arg0) + 0x15C)) = 0x64;
}
