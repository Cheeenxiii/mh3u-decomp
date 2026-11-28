/* name: deleteAllEffects */
#include "types.h"

void func_0097e030(s32 arg0);

void uEm025_vf46(u8 *arg0) {
    u32 i;

    for (i = 0; i < 0x40; i++) {
        if (*(s32 *)(arg0 + i * 4 + 0x1F28) != 0) {
            func_0097e030(*(s32 *)(arg0 + i * 4 + 0x1F28));
            *(s32 *)(arg0 + i * 4 + 0x1F28) = 0;
        }
    }
    for (i = 0; i < 2; i++) {
        if (*(s32 *)(arg0 + i * 4 + 0x2028) != 0) {
            func_0097e030(*(s32 *)(arg0 + i * 4 + 0x2028));
            *(s32 *)(arg0 + i * 4 + 0x2028) = 0;
        }
    }
    if (*(s32 *)(arg0 + 0x2030) != 0) {
        func_0097e030(*(s32 *)(arg0 + 0x2030));
        *(s32 *)(arg0 + 0x2030) = 0;
    }
}
