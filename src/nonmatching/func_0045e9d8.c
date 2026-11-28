/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0045e270();
s32 func_00a2df8c(void **, s32);

void func_0045e9d8(void **arg0) {
    func_0045e270();
    (*(s32 (**)(void **, s32, s32))((u8 *)(*arg0) + 0x98))(arg0, func_00a2df8c(arg0, 0x19), 1);
}
