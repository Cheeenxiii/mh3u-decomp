#include "types.h"

s32 uModel_updateModelStatus();

void uModel_vf9(void **arg0) {
    uModel_updateModelStatus();
    (*(s32 (**)(void **))((u8 *)(*arg0) + 0x4C))(arg0);
    (*(s32 (**)(void **))((u8 *)(*arg0) + 0x50))(arg0);
}
