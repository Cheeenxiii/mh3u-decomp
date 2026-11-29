#include "types.h"

s64 func_00528870();
void sID_IDCustom_collectObjects(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_00531828(u8 *arg0, u8 *arg1, s32 arg2, s32 arg3, s32 arg4) {
    (*(s32 *)((u8 *)(arg0) + 4)) = arg4;
    func_00528870(arg0, arg1, /* s64+0x0 */ arg2, /* s64+0x4 */ arg3);
    sID_IDCustom_collectObjects((s32) arg0, (s32) (arg0 + 0x54), 0xD, 3);
    (*(s8 *)((u8 *)(arg0) + 0x80)) = 0;
}
