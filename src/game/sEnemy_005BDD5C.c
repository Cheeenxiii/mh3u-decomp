#include "types.h"
s32 sEnemy_getEnemyCategory(void *self, s32 id, s32 b)
{
    switch (id) {
    case 0x17: return 5;
    case 0xa: case 0xb: case 0xc: return 2;
    case 0x1b: case 0x1c: return 3;
    case 0x2d: case 0x30: return 9;
    case 0xd: case 0xe: return 8;
    case 0x20: if (b == 2) return 4;
    default: return 1;
    case 0x16: return b ? 7 : 6;
    }
}
