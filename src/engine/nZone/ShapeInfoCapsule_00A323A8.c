#include "types.h"

void func_00a323a8(u8 *self, void **arg1) {
    (*(s32 (**)(void **, u8 *))((u8 *)(*arg1) + 0x48))(arg1, self + 8);
}
