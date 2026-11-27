#include "types.h"

s32 func_003a28bc();

void func_003ea690(void **arg0, s32 arg1) {
    func_003a28bc();
    (*(s32 (**)(void **, s32))((u8 *)(*arg0) + 0x54))(arg0, arg1);
}
