#include "types.h"

void func_00a31ab4(u8 *self, void **arg1) {
    (*(s32 (**)(void **, u8 *))((u8 *)(*arg1) + 0x40))(arg1, self + 8);
}
