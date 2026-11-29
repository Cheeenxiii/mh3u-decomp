#include "types.h"

s32 func_00102c80(s32 arg0);
s32 initOnce(s32 arg0);
void setFlags_00883664(u8 *arg0, s32 arg1);
extern u8 *data_00c9f3a0;
extern s32 sDaemon_vftable;

u8 *func_00883738(s32 arg0, s32 arg1) {
    u8 *temp_r0;

    temp_r0 = (u8 *) func_00102c80(arg0);
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &sDaemon_vftable;
    data_00c9f3a0 = temp_r0;
    initOnce((s32) temp_r0);
    (*(s32 *)((u8 *)(temp_r0) + 0x14)) = 3;
    setFlags_00883664(temp_r0, arg1);
    return temp_r0;
}
