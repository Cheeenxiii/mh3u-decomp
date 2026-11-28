#include "types.h"

s32 strlen(s32);

void setText_00283224(void **arg0, s32 arg1) {
    (*(s32 (**)(void **, s32, s32))((u8 *)(*arg0) + 0x28))(arg0, arg1, strlen(arg1) + 1);
}
