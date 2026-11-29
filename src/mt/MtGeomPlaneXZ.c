#include "types.h"
#include "ptr.h"

void func_002c6978(u8 *self, u8 *arg1) {
    LD(s32, self, 8) = (s32) (LD(s32, arg1, 8));
}
