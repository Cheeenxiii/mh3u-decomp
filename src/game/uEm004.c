#include "types.h"

s32 uEnemy_vf44();

void uEm004_vf44(s32 arg0) {
    uEnemy_vf44();
    (*(s32 *)((u8 *)((arg0 + 0x1C00)) + 0x2A4)) = 0;
    (*(s32 *)((u8 *)((arg0 + 0x1C00)) + 0x2A8)) = 0;
}
