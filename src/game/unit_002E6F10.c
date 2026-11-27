#include "types.h"

s32 code_002d94cc();

s32 func_002e6f10(u8 *arg0) {
    if ((*(s32 *)((u8 *)(arg0) + 0x570)) == 0) {
        return 1;
    }
    return code_002d94cc();
}
