#include "types.h"
#include "ptr.h"

extern s32 data_00d69498;

typedef s32 VFnC(void *);
void func_0089fecc(u8 *self) {
    u8 *temp_r1;
    u8 *temp_r1_2;

    temp_r1 = LDP(void, self, 0x1F4);
    temp_r1_2 = temp_r1 + 0xD0;
    LD(s32, temp_r1, 0xD0) = (s32) (LD(s32, &data_00d69498, 0));
    LD(s32, temp_r1_2, 4) = (s32) (LD(s32, &data_00d69498, 4));
    LD(s32, temp_r1_2, 8) = (s32) (LD(s32, &data_00d69498, 8));
    LD(f32, temp_r1_2, 0xC) = 0.0f;
    VCALL(LDP(void *, self, 0x1F0), 0xC, VFnC)(LDP(void *, self, 0x1F0));
}
