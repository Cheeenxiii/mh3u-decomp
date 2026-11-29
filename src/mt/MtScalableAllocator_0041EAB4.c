#include "types.h"
#include "ptr.h"

s32 func_0097e030();

void MtScalableAllocator_vf32(u8 *arg0) {
    if (LD(s32, arg0, 0x6C) != 0) {
        func_0097e030();
        LD(s32, arg0, 0x6C) = 0;
    }
}
