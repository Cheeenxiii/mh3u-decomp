#include "types.h"

void **func_00105828(s32 *);
extern s32 data_00d60ae0;

void func_00871218(u8 *arg0, s32 arg1) {
    void **temp_r0;

    if (arg1 != 0) {
        if ((*(s32 *)((u8 *)(arg0) + 0x10)) != 0) {
            temp_r0 = func_00105828(&data_00d60ae0);
            (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, (*(s32 *)((u8 *)(arg0) + 0x10)));
        }
        (*(s32 *)((u8 *)(arg0) + 0x10)) = 0;
        (*(s32 *)((u8 *)(arg0) + 8)) = 0;
    }
    (*(s32 *)((u8 *)(arg0) + 4)) = 0;
}
