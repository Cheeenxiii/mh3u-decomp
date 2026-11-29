#include "types.h"
#include "ptr.h"

typedef s32 VFn1(void *);
void nNetwork_ProtocolBroadcast_vf8(u8 *arg0, s32 arg1) {
    s32 temp_r0_2;
    void **temp_r0_3;
    u8 *temp_r0;

    temp_r0 = arg0 + arg1;
    if (LD(u8, temp_r0, 0x14) != 0) {
        LD(u8, temp_r0, 0x14) = 0U;
        temp_r0_2 = LD(s32, arg0, 0x10) - 1;
        LD(s32, arg0, 0x10) = temp_r0_2;
        if (temp_r0_2 == 0) {
            temp_r0_3 = LDP(void *, arg0, 0xC);
            if (temp_r0_3 != NULL) {
                VCALL(temp_r0_3, 0x1, VFn1)(temp_r0_3);
                LDP(void *, arg0, 0xC) = NULL;
            }
        }
    }
}
