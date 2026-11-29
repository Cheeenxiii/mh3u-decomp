#include "types.h"
#include "ptr.h"

s32 func_0057a154();

void rTexture_vf15(u8 *arg0) {
    if (LD(s32, arg0, 0xCC) != 0) {
        func_0057a154();
        LD(s32, arg0, 0xCC) = 0;
    }
}
