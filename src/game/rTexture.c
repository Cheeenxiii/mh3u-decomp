#include "types.h"
#include "ptr.h"

s32 nDraw_Resource_release();

void rTexture_vf15(u8 *arg0) {
    if (LD(s32, arg0, 0xCC) != 0) {
        nDraw_Resource_release();
        LD(s32, arg0, 0xCC) = 0;
    }
}
