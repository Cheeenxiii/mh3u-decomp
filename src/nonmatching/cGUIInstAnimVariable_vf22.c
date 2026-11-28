/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 findEntryIndex_00a2dd74();

void cGUIInstAnimVariable_vf22(u8 *arg0, s32 arg1) {
    (*(s32 *)((u8 *)(arg0) + 0x100)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0xFC)) = arg1;
    if ((*(s32 *)((u8 *)(arg0) + 0x60)) != 0) {
        (*(s32 *)((u8 *)(arg0) + 0x100)) = findEntryIndex_00a2dd74();
    }
}
