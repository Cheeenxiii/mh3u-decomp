/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void requestEffect();
void func_002d09f8(u8 *arg0, s32 arg1) {
    requestEffect(LD(s32, arg0 + 0x2000, 0x690), (s32) (LD(u8, LDP(void, arg0, 0xD5C), 0x3C)), 0x19, 0xC, arg1, 7);
}
