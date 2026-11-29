/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

typedef struct { int w[4]; } vr4;
vr4 func_00287558(s32 arg0, s32 arg1, s32 arg2);
s32 func_0094c788(u8 *arg0) {
    if (LD(s32, LDP(void, arg0, 4), 0xE6C) != 3) {
        return 0;
    }
    LD(s32, LDP(void, arg0, 4), 0xE6C) = 0xA;
    func_00287558(LD(s32, LDP(void, arg0, 4), 0xE5C), (s32) (arg0 + 0x28), 1);
    return 1;
}
