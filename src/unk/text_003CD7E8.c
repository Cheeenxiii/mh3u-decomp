#include "types.h"
#include "ptr.h"

u8 *initDefaults_0030d158();
extern s32 uAppSceneCapture_vftable;

void func_003cd7e8(void)
{
}

void func_003cd7ec(u8 *arg0) {
    if ((LD(u8, arg0, 0xC1) == 0) && (arg0 != (u8 *)-0x98)) {
        LD(s8, arg0, 0xBC) = 1;
        LD(u8, arg0, 0xC1) = 1U;
    }
}

void init_003cd810(void) {
    u8 *temp_r0;

    temp_r0 = initDefaults_0030d158();
    LDP(s32, temp_r0, 0) = &uAppSceneCapture_vftable;
    LD(s8, temp_r0, 0xC0) = 0;
    LD(s8, temp_r0, 0xC1) = 0;
}
