#include "types.h"

void **func_00105828(s32 *);
s32 func_0010d8b4();
extern s32 data_00b6e0cc;
extern void **data_00ca8780;
extern s32 data_00d8b1e8;

void rLtSoundReverb_cSoundReverbData_vf1(u8 *arg0) {
    void **temp_r0;
    s32 *p;
    u8 *r4;

    r4 = arg0;
    p = (s32 *)(r4 + 0x30);
    (*(s32 **)((u8 *)(r4) + 0)) = &data_00b6e0cc;
    if ((*p != 0) && (func_0010d8b4() == 0)) {
        (*(s32 (**)(void **, s32))((u8 *)(*data_00ca8780) + 0x2C))(data_00ca8780, *p);
    }
    temp_r0 = func_00105828(&data_00d8b1e8);
    (*(s32 (**)(void **, u8 *))((u8 *)(*temp_r0) + 0x2C))(temp_r0, r4);
}
