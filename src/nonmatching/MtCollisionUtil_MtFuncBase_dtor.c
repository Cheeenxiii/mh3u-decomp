/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **func_00105828(s32 *);
extern s32 data_00b6e5bc;
extern s32 data_00d93178;

void MtCollisionUtil_MtFuncBase_dtor(u8 *arg0) {
    s32 temp_r5;
    void **temp_r0;
    void **temp_r0_2;

    temp_r5 = (*(s32 *)((u8 *)(arg0) + 4));
    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b6e5bc;
    if (temp_r5 != 0) {
        temp_r0 = func_00105828(&data_00d93178);
        (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, temp_r5);
    }
    temp_r0_2 = func_00105828(&data_00d93178);
    (*(s32 (**)(void **, u8 *))((u8 *)(*temp_r0_2) + 0x2C))(temp_r0_2, arg0);
}
