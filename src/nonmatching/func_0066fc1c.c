/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_0066fc1c(u8 *arg0) {
    f32 temp_s0;
    u16 temp_r0_2;
    u8 *temp_r0;
    u8 *temp_r0_3;

    temp_r0 = LDP(void, arg0, 0xD5C);
    temp_r0_2 = LD(u16, temp_r0, 0x46C);
    LD(u16, temp_r0, 0x46A) = temp_r0_2;
    LD(u16, LDP(void, (u8 *)(arg0 + 0xC00), 0x15C), 0x468) = temp_r0_2;
    temp_r0_3 = LDP(void, (u8 *)(arg0 + 0xC00), 0x15C);
    temp_s0 = (f32) (LD(s16, temp_r0_3, 0x46E));
    LD(f32, temp_r0_3 + 0x470, 4) = temp_s0;
    LD(f32, temp_r0_3, 0x470) = temp_s0;
}
