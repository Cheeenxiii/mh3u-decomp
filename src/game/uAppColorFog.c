#include "types.h"

s32 uColorFog_vf4();

void uAppColorFog_vf4(void **arg0, s32 arg1) {
    uColorFog_vf4();
    (*(s32 (**)(void **, s32))((u8 *)(*arg0) + 0x4C))(arg0, arg1);
}
