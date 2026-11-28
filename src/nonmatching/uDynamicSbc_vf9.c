/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updatePartsActive */
#include "types.h"

s32 releaseAll_00261d14();

void uDynamicSbc_vf9(u8 *arg0) {
    u32 i;
    u8 *p;
    s32 bit;

    if (*(void **)(arg0 + 0x30) != NULL) {
        for (i = 0; i < 0x100; i++) {
            p = arg0 + i;
            bit = (*(s32 *)(*(u8 **)(arg0 + 0x30) + (i >> 5) * 4)) & (1 << (i & 0x1F));
            if (bit != 0) {
                bit = 1;
            }
            *(s8 *)(p + 0x98) = bit;
        }
    }
    if (*(u8 **)(arg0 + 0x30) != NULL && (u32)((*(s32 *)(*(u8 **)(arg0 + 0x30) + 4)) & 7) >= 3U) {
        *(void **)(arg0 + 0x30) = NULL;
        releaseAll_00261d14();
    }
}
