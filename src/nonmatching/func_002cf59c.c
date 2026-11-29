/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void requestEffect();
void func_002cf59c(u8 *arg0, s32 arg1) {
    requestEffect(LD(s32, arg0 + 0x1C00, 0x264), (s32) (LD(u8, arg0, 0xD62)), 0x2C, 0xE, arg1, -1);
}
