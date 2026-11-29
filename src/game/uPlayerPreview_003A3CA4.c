#include "types.h"
#include "ptr.h"

void uCharacter_vf12(u8 *self, s32 arg1);
void func_003a3ca4(u8 *arg0, s32 arg1) {
    if (LD(u8, LDP(void, arg0, 0xD5C), 1) != 0) {
        uCharacter_vf12(arg0, arg1);
    }
}
