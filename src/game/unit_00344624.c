#include "types.h"

s32 func_00536d7c(void **);

void func_00344624(void **arg0) {
    (*(s32 (**)(void **, s32))((u8 *)(*arg0) + 0x70))(arg0, 0);
    func_00536d7c(arg0);
}
