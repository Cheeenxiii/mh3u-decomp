#include "types.h"
#include "ptr.h"

s32 uEnemy_vf6();

void uEm022_vf6(u8 *arg0) {
    uEnemy_vf6();
    LD(s32, arg0, 0x15C) = 0x8D;
}
