#include "types.h"
#include "ptr.h"

void nZone_ShapeInfoSphere_vf19(u8 *arg0, u8 *arg1) {
    LD(s32, arg0, 8) = (s32) (LD(s32, arg1, 0));
    LD(s32, arg0, 0xC) = (s32) (LD(s32, arg1, 4));
    LD(s32, arg0, 0x10) = (s32) (LD(s32, arg1, 8));
}
