#include "types.h"
#include "ptr.h"

void func_0050227c(u8 *arg0, f32 farg0) {
    LD(f32, arg0, 0x68) = farg0;
    LD(u16, arg0, 0x6C) = (u16) (LD(u16, arg0, 0x6C) | 1);
}
