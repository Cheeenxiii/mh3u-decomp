#include "types.h"

void func_00a30674(u8 *self, void **arg1) {
    (*(s32 (**)(void **, u8 *))((u8 *)(*arg1) + 0x4C))(arg1, self + 8);
}
