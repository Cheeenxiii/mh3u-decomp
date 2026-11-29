/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateCockpit */
#include "types.h"
#include "game/uIDCockpit.h"

s32 func_00535864(u8 *);

void uIDCockpit_vf59(uIDCockpit *arg0) {
    void (*var_r1)(u8 *);
    s32 temp_r0;
    s32 temp_r0_2;

    if (*(s32 *)((u8 *)arg0 + 0x178) == 4) {
        if ((func_00535864((u8 *)arg0) != 0) &&
            (*(s32 *)((u8 *)arg0 + 0x17C) != 5)) {
            (*(void (**)(u8 *))((u8 *)(*(void **)(u8 *)arg0) + 0xD8))((u8 *)arg0);
            return;
        }

        var_r1 = *(void (**)(u8 *))((u8 *)arg0 + 0x1F0);
        if ((var_r1 == NULL) &&
            (((temp_r0 = *(s32 *)((u8 *)arg0 + 0x1F4),
              (temp_r0 & 1) == 0) || (temp_r0 == 0)))) {
            (*(void (**)(u8 *))((u8 *)(*(void **)(u8 *)arg0) + 0xD4))((u8 *)arg0);
        } else {
            temp_r0_2 = *(s32 *)((u8 *)arg0 + 0x1F4);
            if (temp_r0_2 & 1) {
                var_r1 = *(void (**)(u8 *))(
                    *(u8 **)((u8 *)arg0 + (temp_r0_2 >> 1)) +
                    (s32)var_r1);
            }
            var_r1((u8 *)arg0 + (temp_r0_2 >> 1));
        }
    }
}
