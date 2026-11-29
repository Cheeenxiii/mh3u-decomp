/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uCnsGroup.h"

s32 func_003b7730(u8 *arg0, s32 arg1);

void uCnsGroup_updateBlend(void **arg0, s32 arg1, s32 arg2, s32 arg3) {
    (*(s32 (**)(void **, s32))((u8 *)(*arg0) + 0x74))(arg0, arg1);
    func_003b7730((u8 *)arg0, arg2);
    (*(s32 (**)(void **, s32))((u8 *)(*arg0) + 0x58))(arg0, arg3);
}
