#include "types.h"

s32 MtFileStream_vf6(u8 *self) {
    void **temp_r0;

    temp_r0 = (*(void ***)((u8 *)(self) + 4));
    if (temp_r0 != NULL) {
        return (*(s32 (**)(void **))((u8 *)(*temp_r0) + 0x40))(temp_r0);
    }
    return (s32) temp_r0;
}
