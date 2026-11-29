/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void spawnEffect_002d3e64();
void func_002cf858(u8 *arg0, s32 arg1) {
    spawnEffect_002d3e64(LD(s32, arg0 + 0x1C00, 0x264), (s32) (LD(u8, arg0, 0xD62)), 0x20, 0xA, arg1, -1);
}
