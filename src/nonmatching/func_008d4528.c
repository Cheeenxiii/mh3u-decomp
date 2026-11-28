/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 func_008edbdc(u8 *);

s32 func_008d4528(u8 *arg0) {
    u8 temp_r0;

    if ((*(u8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0xAE9)) == 0) {
        temp_r0 = func_008edbdc(arg0);
        if (temp_r0 != 3) {
            if (temp_r0 > 3) {
                if (temp_r0 != 4 && temp_r0 != 5) {
                    goto end;
                }
            } else {
                if (temp_r0 != 0 && temp_r0 != 1 && temp_r0 != 2) {
                    goto end;
                }
            }
        }
        (*(s8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0xAE9)) = 1;
    }
end:
    return 0;
}
