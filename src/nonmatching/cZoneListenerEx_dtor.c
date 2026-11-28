/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **func_00105828(s32 *);
extern s32 data_00b5756c;
extern s32 data_00d89fe8;

void cZoneListenerEx_dtor(u8 *arg0) {
    void **temp_r0;
    void **temp_r0_2;

    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b5756c;
    if ((*(s32 *)((u8 *)(arg0) + 0x58)) != 0) {
        temp_r0 = func_00105828(&data_00d89fe8);
        (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, (*(s32 *)((u8 *)(arg0) + 0x58)));
    }
    temp_r0_2 = func_00105828(&data_00d89fe8);
    (*(s32 (**)(void **, u8 *))((u8 *)(*temp_r0_2) + 0x2C))(temp_r0_2, arg0);
}
