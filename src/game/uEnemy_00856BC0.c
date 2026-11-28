#include "types.h"

s32 uCharacter_vf12();

void uEnemy_vf12(void **arg0) {
    uCharacter_vf12();
    (*(s32 (**)(void **))((u8 *)(*arg0) + 0x118))(arg0);
}
