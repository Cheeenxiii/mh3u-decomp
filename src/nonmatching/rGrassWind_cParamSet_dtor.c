/* Not matching yet: equivalent code, a few instructions differ. */
/* name: destroyParamSet */
#include "types.h"

void **func_00105828(s32 *);
s32 func_0010d8b4();
s32 func_00a44074();
extern s32 data_00b6b7f4;
extern void **data_00ca8780;
extern s32 data_00d9873c;

void rGrassWind_cParamSet_dtor(u8 *arg0) {
    void **temp_r0;
    s32 *p;

    *(s32 **)(arg0 + 0) = &data_00b6b7f4;
    if (*(s32 *)(arg0 + 0x14) != 0) {
        func_00a44074(*(s32 *)(arg0 + 0x14));
        *(s32 *)(arg0 + 0x14) = 0;
    }
    p = (s32 *)(arg0 + 4);
    if ((*p != 0) && (func_0010d8b4() == 0)) {
        (*(s32 (**)(void **, s32))((u8 *)(*data_00ca8780) + 0x2C))(data_00ca8780, *p);
    }
    temp_r0 = func_00105828(&data_00d9873c);
    (*(s32 (**)(void **, u8 *))((u8 *)(*temp_r0) + 0x2C))(temp_r0, arg0);
}
