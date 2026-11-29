/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

extern s32 data_00b6887c;
extern s32 data_00d69b08;

typedef s32 **VFn8(void **, s32, s32);
void func_00a3bedc(void) {
    s32 **temp_r0;

    temp_r0 = VCALL(LDP(void *, &data_00d69b08, 4), 0x8, VFn8)(LDP(void *, &data_00d69b08, 4), 4, 0x10);
    if (temp_r0 != NULL) {
        *temp_r0 = &data_00b6887c;
    }
}
