#include "types.h"

s32 cGUIInstAnimVariable_vf8();

void func_00421390(void **self) {
    (*(s32 (**)(void **))((u8 *)(*self) + 0x5C))(self);
}

void cGUIInstAnimControl_vf8(u8 *arg0) {
    cGUIInstAnimVariable_vf8();
    (*(s32 *)((u8 *)(arg0) + 0x108)) = -1;
}
