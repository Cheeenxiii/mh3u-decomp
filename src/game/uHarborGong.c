#include "types.h"
#include "ptr.h"

void func_001f55e8(u8 *arg0, s8 arg1) {
    if (LD(s8, arg0, 0x40) != arg1) {
        LD(s8, arg0, 0x40) = arg1;
        LD(f32, arg0, 0x38) = (f32) (LD(f32, arg0, 0x34) - 1.0f);
    }
}
