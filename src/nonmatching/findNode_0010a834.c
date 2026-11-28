/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_001056f0(s32, s32);
u8 *findNode_0010a834(u8 *arg0, s32 arg1);

u8 *findNode_0010a834(u8 *arg0, s32 arg1) {
    u8 *temp_r4;
    u8 *var_r5;

    var_r5 = arg0;
    temp_r4 = (*(void **)((u8 *)(var_r5) + 0xC));
    if (temp_r4 != NULL) {
        if (func_001056f0((*(s32 *)((u8 *)(temp_r4) + 4)), arg1) != 0) {
            if (findNode_0010a834(temp_r4, arg1) != 0) {
                temp_r4 = (*(void **)((u8 *)(temp_r4) + 8));
                if (temp_r4 != NULL) {
                    return temp_r4;
                }
            }
        }
        return temp_r4;
    }
    return NULL;
}
