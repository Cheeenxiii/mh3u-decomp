#include "types.h"

void **func_00105828(s32 *);
extern s32 data_00b750dc;
extern s32 data_00d8c330;

u8 *func_00863c44(u8 *arg0) {
    void **temp_r0;

    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b750dc;
    temp_r0 = func_00105828(&data_00d8c330);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, (*(s32 *)((u8 *)(arg0) + 0x128)));
    return arg0;
}
