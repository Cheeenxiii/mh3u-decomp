/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void uEnemyOption_vf6(u8 *arg0) {
    if ((*(void **)((u8 *)(arg0) + 0xEA0)) != NULL) {
        (*(s32 (**)(u8 *, u8 *, s32))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x48))(arg0, (*(void **)((u8 *)(arg0) + 0xEA0)), -1);
        (*(s8 *)((u8 *)(arg0) + 0xC33)) = 1;
        (*(s32 *)((u8 *)(arg0) + 0xFC)) = (s32) (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xEA0))) + 0xFC));
        return;
    }
    (*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x40))(arg0);
}
