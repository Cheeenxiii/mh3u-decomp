#include "types.h"

void setTarget_00589db4(u8 *arg0, void **arg1) {
    void **temp_r0;

    temp_r0 = (*(void ***)((u8 *)(arg0) + 0xC));
    if (temp_r0 != arg1) {
        if (temp_r0 != NULL) {
            (*(s32 (**)(void **))((u8 *)(*temp_r0) + 4))(temp_r0);
        }
        (*(void ***)((u8 *)(arg0) + 0xC)) = arg1;
    }
}
