#include "types.h"

s32 uCnsGroup_addCns(u8 *, s32, s32);

void uCnsJointOffset_vf24(u8 *arg0) {
    uCnsGroup_addCns(arg0, (*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x70))(arg0), (*(s32 *)((u8 *)(arg0) + 0xA0)));
}
