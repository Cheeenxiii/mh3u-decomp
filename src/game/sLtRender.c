#include "types.h"
#include "ptr.h"

void sLtRender_endFrame(s32 arg0);
void func_0098e064(u8 *arg0) {
    if (!(LD(s32, arg0, 0x6BB0) & 0x400)) {
        sLtRender_endFrame((s32) arg0);
    }
}
