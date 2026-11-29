#include "types.h"
#include "ptr.h"

s32 func_0010a5ac();

void func_00875170(u8 *arg0) {
    if (func_0010a5ac() != 0) {
        LD(s8, arg0, 0x22) = 1;
    }
}
