#include "types.h"
#include "ptr.h"

f32 func_0083db3c(u8 *self);
void func_0082b1a4(u8 *arg0, f32 farg0) {
    LD(f32, LDP(void, arg0 + 0x1800, 0x248), 0x5C) = (f32) (func_0083db3c(arg0) * farg0);
}
