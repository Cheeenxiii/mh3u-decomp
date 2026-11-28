/* Not matching yet: equivalent code, a few instructions differ. */
/* name: findFreeNpcSlot */
#include "types.h"
#include "game/uQuestNpc.h"

s32 func_001056f0(s32 *, s32 *);
extern s32 data_00ca8648;
extern s32 func_0013a464;

u8 uQuestNpc_findFreeNpcSlot(uQuestNpc *this) {
    u32 i;

    for (i = 0; i < 0x4A; i += 2) {
        if (func_001056f0((s32 *)(*(&data_00ca8648 + i)), (s32 *)this) == 0) {
            return (u8)i;
        }
        if (func_001056f0((s32 *)(*(&data_00ca8648 + i + 1)), (s32 *)this) == 0) {
            return (u8)(i + 1);
        }
    }
    if (func_001056f0((s32 *)this, &data_00ca8648) == 0) {
        return 0x80;
    }
    return 0;
}
