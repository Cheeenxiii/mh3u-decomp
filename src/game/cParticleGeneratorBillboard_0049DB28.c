#include "types.h"
#include "ptr.h"

void cParticleGeneratorLiteBillboard_updateBillboard(u8 *arg0, s32 arg1, s32 arg2);
void func_0049cb1c(u8 *arg0, s32 arg1);
void func_0049db28(u8 *arg0, s32 arg1, s32 arg2) {
    u32 temp_r3;

    temp_r3 = (u32) (LD(s32, arg0, 0x40) << 8) >> 0x18;
    switch (temp_r3) {
    case 24:
        func_0049cb1c(arg0, arg1);
        return;
    case 0:
        cParticleGeneratorLiteBillboard_updateBillboard(arg0, arg1, arg2);
        return;
    }
}
