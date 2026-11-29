#include "types.h"
#include "ptr.h"

typedef s32 VFn10(void **);
s32 MtFileStream_vf6(u8 *self) {
    void **temp_r0;

    temp_r0 = LDP(void *, self, 4);
    if (temp_r0 != NULL) {
        return VCALL(temp_r0, 0x10, VFn10)(temp_r0);
    }
    return (s32) temp_r0;
}
