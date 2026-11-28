/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

/* Warning: missing "bx $lr" in last block of uQnpc002_vf43 (initial). */

s32 uQuestNpc_vf43();

u8 *uQnpc002_vf43(u8 *arg0) {
    uQuestNpc_vf43();
    (*(s8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 1)) = 0;
    return arg0;
}
