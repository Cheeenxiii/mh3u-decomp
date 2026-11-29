#include "types.h"
#include "ptr.h"

typedef s32 VFn6(void **);
s8 rMovieOnDisk_vf11(u8 *arg0, void **arg1) {
    if (VCALL(arg1, 0x6, VFn6)(arg1) != 0) {
        LD(s8, arg0, 0x60) = 1;
    }
    return (LD(s8, arg0, 0x60));
}
