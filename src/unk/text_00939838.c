#include "types.h"

void MtObject_createProperty(void)
{
}

void **findNodeById_0093983c(void **arg0, u8 *arg1) {
    s32 temp_r1;
    u8 *temp_r0;
    u8 *var_r0;

    temp_r0 = (*(u8 *(**)(void **))((u8 *)(*arg0) + 0x14))(arg0);
    temp_r1 = (*(s32 *)((u8 *)(arg1) + 4));
    if ((*(s32 *)((u8 *)(temp_r0) + 4)) != temp_r1) {
        var_r0 = (*(void **)((u8 *)(temp_r0) + 0x10));
        if (var_r0 != NULL) {
            do {
                if ((*(s32 *)((u8 *)(var_r0) + 4)) == temp_r1) {
                    return arg0;
                }
                var_r0 = (*(void **)((u8 *)(var_r0) + 0x10));
            } while (var_r0 != NULL);
        }
        return NULL;
    }
    return arg0;
}
