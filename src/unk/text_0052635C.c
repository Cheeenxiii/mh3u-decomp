#include "types.h"
#include "ptr.h"

s32 func_00528884();

typedef s32 VFn6(void *);
void releaseEffect(u8 *arg0, u32 arg1) {
    s32 temp_r0_2;
    void **temp_r0;
    u8 *temp_r4;

    if (arg1 >= 0xDU) {
        return;
    }
    temp_r4 = arg0 + (arg1 * 4);
    if (LDP(void *, temp_r4, 0x24) != NULL) {
        func_00528884();
        VCALL(LDP(void *, temp_r4, 0x24), 0x6, VFn6)(LDP(void *, temp_r4, 0x24));
        temp_r0 = LDP(void *, temp_r4, 0x24);
        if (temp_r0 != NULL) {
            VCALL(temp_r0, 0x1, VFn6)(temp_r0);
            LDP(void *, temp_r4, 0x24) = NULL;
        }
        temp_r0_2 = LD(s32, arg0, 0x58);
        if (temp_r0_2 != 0) {
            LD(s32, arg0, 0x58) = (s32) (temp_r0_2 - 1);
        }
    }
}
