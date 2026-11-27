#include "types.h"

s32 func_005368ec(void **);

void func_003445fc(void **arg0) {
    (*(s32 (**)(void **, s32))((u8 *)(*arg0) + 0x70))(arg0, 1);
    func_005368ec(arg0);
}
