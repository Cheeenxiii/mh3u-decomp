/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_00285fd0(u8 *, u8 *);

s32 func_00559adc(u8 *arg0, u8 *arg1) {
    if (LD(s32, arg1, 0x78) != 0) {
        return 0;
    }
    LD(s8, arg0, 0x332) = 1;
    func_00285fd0(arg0, arg1);
    return 1;
}
