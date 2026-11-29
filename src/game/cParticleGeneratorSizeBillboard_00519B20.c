#include "types.h"
#include "ptr.h"

void cParticleGeneratorLiteBillboard_updateBillboard_00518bc0(u8 *arg0, s32 arg1, s32);
void cParticleGeneratorLiteBillboard_updateParticle_00518054(u8 *arg0, s32 arg1, s32 arg2);
void func_00519b20(u8 *arg0, s32 arg1, s32 arg2) {
    u32 temp_r3;

    temp_r3 = LD(s32, arg0, 0x40) << 8;
    if ((temp_r3 >> 0x18) == 0xA) {
        cParticleGeneratorLiteBillboard_updateParticle_00518054(arg0, arg1, arg2);
        return;
    }
    if ((temp_r3 >> 0x18) == 0x21) {
        cParticleGeneratorLiteBillboard_updateBillboard_00518bc0(arg0, arg1, arg2);
    }
}
