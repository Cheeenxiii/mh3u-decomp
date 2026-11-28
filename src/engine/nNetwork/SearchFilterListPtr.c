#include "types.h"

void **func_00105828(s32 *);
s32 func_0010ffc4(u8 *, s32 *, s32, s32);
extern s32 data_00b76378;
extern s32 data_00d946d8;
extern s32 func_009454f4;

void nNetwork_SearchFilterListPtr_dtor(s32 **arg0) {
    void **temp_r0;

    *arg0 = &data_00b76378;
    func_0010ffc4((u8 *)arg0 + 8, &func_009454f4, 0x10, 8);
    temp_r0 = func_00105828(&data_00d946d8);
    (*(s32 (**)(void **, s32 **))((u8 *)(*temp_r0) + 0x2C))(temp_r0, arg0);
}
