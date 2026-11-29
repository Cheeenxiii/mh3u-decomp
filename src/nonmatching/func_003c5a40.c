/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void MtGeomRayY_vf63(u8 *arg0);
f32 rGUI_zeroMemory(s32 arg0, s32 arg1);
void func_003c5a40(u8 *arg0) {
    rGUI_zeroMemory((s32) (arg0 + 4), 0x100);
    MtGeomRayY_vf63(arg0 + 0x104);
    LD(s32, arg0, 0x178) = 0;
    LD(s32, arg0 + 0x178, 4) = 0;
}
