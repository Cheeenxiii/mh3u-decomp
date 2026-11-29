/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_0065ea48(u8 *arg0) {

    LD(s16, LDP(void, arg0, 0xD5C), 0x13C) = 0;

    LD(f32, ((u8 *)(LDP(void, arg0 + 0xC00, 0x15C))) + 0x140, 4) = 0.0f;
    LD(f32, (u8 *)(LDP(void, arg0 + 0xC00, 0x15C)), 0x140) = 0.0f;
}
