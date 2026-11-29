#include "types.h"
#include "ptr.h"

void func_002ab9e0(u8 *self, s32 arg1, f32 farg0) {
    LD(f32, self + (arg1 * 4), 0xDA0) = farg0;
}
