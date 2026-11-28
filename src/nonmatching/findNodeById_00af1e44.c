/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **func_003e522c();
extern s32 cGUIObject_DTI;

void **findNodeById_00af1e44(void **arg1, s32 arg2) {
    void **var_r0;
    u8 *temp_r0;
    u8 *var_r0_2;
    void **ret;

    var_r0 = arg1;
    if (var_r0 == NULL) {
        return NULL;
    }
    var_r0 = func_003e522c();
    if (var_r0 == NULL) {
        return NULL;
    }
    ret = var_r0;
    temp_r0 = (*(u8 *(**)(void **))((u8 *)(*var_r0) + 0x14))(var_r0);
    if ((*(s32 *)((u8 *)(temp_r0) + 4)) != (*(s32 *)((u8 *)(&cGUIObject_DTI) + 4))) {
        var_r0_2 = (*(void **)((u8 *)(temp_r0) + 0x10));
        if (var_r0_2 == NULL) {
            return NULL;
        }
        while ((*(s32 *)((u8 *)(var_r0_2) + 4)) != (*(s32 *)((u8 *)(&cGUIObject_DTI) + 4))) {
            var_r0_2 = (*(void **)((u8 *)(var_r0_2) + 0x10));
            if (var_r0_2 == NULL) {
                return NULL;
            }
        }
    }
    return ret;
}
