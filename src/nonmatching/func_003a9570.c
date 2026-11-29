/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

extern s32 func_003a95ac;

typedef u8 *VFn5(void *);
s32 func_003a9570(u8 *arg0) {
    void **temp_r0;

    if (LD(s32, arg0, 4) != 0) {
        temp_r0 = *LDP(void **, arg0, 0x10);
        if (temp_r0 != NULL) {
            return (LD(s32, VCALL(temp_r0, 0x5, VFn5)(temp_r0), 4));
        }
    }
    return (s32) &func_003a95ac;
}
