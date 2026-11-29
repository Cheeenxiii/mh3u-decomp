#include "types.h"
#include "ptr.h"

extern s32 data_00ca8800;
extern s32 data_00ca8804;

void func_00936f24(u8 *self, u8 *arg1) {
    u8 *temp_r0;

    temp_r0 = LDP(void, self, 0x78);
    LD(s32, temp_r0, 4) = (s32) (data_00ca8804 + data_00ca8800);
    LDP(void, arg1, 0x678) = temp_r0;
}
