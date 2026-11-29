#include "types.h"
#include "ptr.h"

void func_003f84dc(u8 *arg0, f32 farg0) {
    LD(f32, arg0, 0x5C) = farg0;
    LD(s8, arg0, 0x60) = 1;
}
