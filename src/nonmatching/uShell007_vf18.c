/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateEffects */
#include "types.h"

void uShell007_vf18(u8 *arg0) {
    s32 i;
    s32 *list;
    u8 *obj;
    s32 state;

    list = *(s32 **)(arg0 + 0x48C);
    for (i = 0; i < 0xD; i++) {
        obj = (u8 *)list[i + 1];
        if (obj != NULL) {
            state = *(s32 *)(obj + 4) & 7;
            if (state != 2 && state != 1) {
                list[i + 1] = 0;
            } else {
                (*(s32 (**)())((u8 *)(*(void **)obj) + 0x40))();
                *(s32 *)(*(s32 *)(arg0 + 0x400) + 0x8C + (i + 1) * 4) = 0;
            }
        }
    }
}
