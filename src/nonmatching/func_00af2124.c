/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **findEntryIndex_00a2dd74();
extern s32 cGUIVarInt_DTI;

void **func_00af2124(void) {
    void **var_r0;
    u8 *temp_r0;
    u8 *var_r0_2;

    var_r0 = findEntryIndex_00a2dd74();
    if (var_r0 == NULL) {
        return NULL;
    }
    temp_r0 = (*(u8 *(**)(void **))((u8 *)(*var_r0) + 0x14))(var_r0);
    var_r0_2 = (*(void **)((u8 *)(temp_r0) + 0x10));
    if ((*(s32 *)((u8 *)(temp_r0) + 4)) == (*(s32 *)((u8 *)(&cGUIVarInt_DTI) + 4))) {
        return var_r0;
    }
    while (var_r0_2 != NULL) {
        if ((*(s32 *)((u8 *)(var_r0_2) + 4)) == (*(s32 *)((u8 *)(&cGUIVarInt_DTI) + 4))) {
            return var_r0;
        }
        var_r0_2 = (*(void **)((u8 *)(var_r0_2) + 0x10));
    }
    return NULL;
}
