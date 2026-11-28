/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00528870(u8 *);
s32 sID_IDCustom_collectObjects(u8 *, u8 *, s32, s32);

void func_00531828(u8 *arg0, s32 arg4) {
    (*(s32 *)((u8 *)(arg0) + 4)) = arg4;
    func_00528870(arg0);
    sID_IDCustom_collectObjects(arg0, arg0 + 0x54, 0xD, 3);
    (*(s8 *)((u8 *)(arg0) + 0x80)) = 0;
}
