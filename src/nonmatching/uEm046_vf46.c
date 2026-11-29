/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uEm046.h"

void func_0097e030(s32 arg0);

/* name: deleteEffects */
void uEm046_vf46(uEm046 *this) {
    s32 var_r4 = 0;
    uEm046 *temp_r5 = this;
    s32 *temp_r6;

    do {
        temp_r6 = (s32 *)((u8 *)temp_r5 + (var_r4 * 4) + 0x1EF8);
        if (*temp_r6 != 0) {
            func_0097e030(*temp_r6);
            *temp_r6 = 0;
        }
        var_r4 += 1;
    } while (var_r4 < 0x3C);

    var_r4 = 0;
    do {
        temp_r6 = (s32 *)((u8 *)temp_r5 + (var_r4 * 4) + 0x1FE8);
        if (*temp_r6 != 0) {
            func_0097e030(*temp_r6);
            *temp_r6 = 0;
        }
        var_r4 += 1;
    } while (var_r4 < 4);

    if (*(s32 *)((u8 *)temp_r5 + 0x2080) != 0) {
        func_0097e030(*(s32 *)((u8 *)temp_r5 + 0x2080));
        *(s32 *)((u8 *)temp_r5 + 0x2080) = 0;
    }
}
