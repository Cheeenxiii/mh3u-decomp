/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00424930();
s32 func_00424ca8();

void func_003c9cb8(s32 arg0, u8 *arg1) {
    u8 temp_r2;

    if ((arg0 != 0) && (arg1 != NULL)) {
        temp_r2 = (*(u8 *)((u8 *)(arg1) + 1));
        switch (temp_r2) {
        case 1:
            func_00424ca8();
            return;
        case 0:
            func_00424930();
            return;
        }
    }
}
