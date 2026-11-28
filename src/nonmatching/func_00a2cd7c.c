/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 *func_005382ac();
extern s32 data_00b71bc4;

void func_00a2cd7c(void) {
    u8 *temp_r0;

    temp_r0 = func_005382ac();
    if (temp_r0 == NULL) {
        return;
    }
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &data_00b71bc4;
    (*(void **)((u8 *)(temp_r0) + 4)) = (u8 *) (&data_00b71bc4 + 0x28);
}
