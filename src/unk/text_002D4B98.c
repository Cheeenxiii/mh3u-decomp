#include "types.h"
#include "ptr.h"

s32 uCharacter_vf9(s32);

void func_002d4b98(u8 *arg0) {
    if (LD(u8, LDP(void, LDP(void, arg0, 4), 0xD5C), 1) != 0) {
        uCharacter_vf9(LD(s32, arg0, 8));
    }
}

void func_002d4bb8(void)
{
}
