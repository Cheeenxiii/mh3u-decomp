#include "types.h"

s32 func_00521124(void **, s32);

void func_005265b8(void **arg0) {
    (*(s32 (**)(void **))((u8 *)(*arg0) + 0x28))(arg0);
    func_00521124(arg0, 1);
    func_00521124(arg0, 0x6A);
}
