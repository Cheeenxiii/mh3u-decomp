#include "types.h"
#include "ptr.h"

void spawnEffect_00333ed8(s32 arg0, s32 arg1, s32 arg2);
void func_007ea7a8(u8 *self) {
    spawnEffect_00333ed8(LD(s32, self, 0x1A68), (s32) self, 0);
}
