#include "types.h"

s32 func_006657fc();
s32 func_005b99f4();

u16 func_005b9410(s32 arg0, s32 arg1) {
    return (*(u16 *)((u8 *)((arg0 + (arg1 * 0x12))) + 0x3C));
}

void func_005b9420(void) {
    if (func_005b99f4() != 0) {
        func_006657fc();
    }
}
