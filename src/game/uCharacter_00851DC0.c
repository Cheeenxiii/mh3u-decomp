#include "types.h"
#include "ptr.h"

u8 *func_00547dac(s32);
extern s32 data_00c40768;

s32 func_00851dc0(void) {
    u8 *temp_r0;

    temp_r0 = func_00547dac(data_00c40768);
    if ((temp_r0 != NULL) && ((u32) (LD(u8, temp_r0, 9)) <= 1U)) {
        return 1;
    }
    return 0;
}
