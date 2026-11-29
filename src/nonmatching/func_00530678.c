/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_00365e50(u8 *arg0);
typedef s32 VFn35(void *);
void func_00530678(u8 *arg0) {
    u8 *temp_r0;

    temp_r0 = LDP(u8, arg0, 0x84);
    if (temp_r0 != NULL) {
        VCALL(temp_r0, 0x35, VFn35)(temp_r0);
        func_00365e50(LDP(u8, arg0, 0x84));
    }
}
