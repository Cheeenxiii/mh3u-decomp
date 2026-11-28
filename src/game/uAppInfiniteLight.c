#include "types.h"

s32 uInfiniteLight_vf4();

void uAppInfiniteLight_vf4(void **arg0, s32 arg1) {
    uInfiniteLight_vf4();
    (*(s32 (**)(void **, s32))((u8 *)(*arg0) + 0x54))(arg0, arg1);
}
