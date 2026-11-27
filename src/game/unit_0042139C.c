#include "types.h"

s32 cGUIInstAnimVariable_vf8();

void cGUIInstAnimControl_vf8(u8 *arg0) {
    cGUIInstAnimVariable_vf8();
    (*(s32 *)((u8 *)(arg0) + 0x108)) = -1;
}
