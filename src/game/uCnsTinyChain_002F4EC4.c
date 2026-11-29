#include "types.h"
#include "ptr.h"

s32 uCnsGroup_vf9();

void func_002f4ec4(u8 *self) {

}

void uCnsTinyChain_vf9(u8 *arg0) {
    s32 temp_r0_2;
    u8 *temp_r0;

    uCnsGroup_vf9();
    temp_r0 = LDP(void, arg0, 0xAC);
    if (temp_r0 != NULL) {
        temp_r0_2 = LD(s32, temp_r0, 4) & 7;
        if ((temp_r0_2 != 2) && (temp_r0_2 != 1)) {
            LDP(void, arg0, 0xAC) = NULL;
        }
    }
}
