/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_00287494(s32 arg0);
s32 func_0094c618(u8 *arg0) {
    if (LD(s32, LDP(void, arg0, 4), 0xE6C) != 3) {
        return 0;
    }
    LD(s32, LDP(void, arg0, 4), 0xE6C) = 9;
    func_00287494(LD(s32, LDP(void, arg0, 4), 0xE5C));
    return 1;
}
