/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_00285fd0(s32 arg0, s32 arg1);
s32 func_005540cc(u8 *self, u8 *arg1) {
    if (LD(s32, arg1, 0x78) != 0) {
        return 0;
    }
    LD(s8, self, 0x234F) = 1;
    func_00285fd0((s32) self, (s32) arg1);
    return 1;
}
