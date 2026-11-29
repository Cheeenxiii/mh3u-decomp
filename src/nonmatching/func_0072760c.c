/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

extern s32 func_00727638;
extern s32 func_00727640;
extern s32 func_00727648;

s32 func_0072760c(u8 *self) {
    u8 temp_r0;

    temp_r0 = LD(u8, LDP(void, self + 0x1800, 0x248), 3);
    switch (temp_r0) {
    case 16:
        return (s32) &func_00727638;
    case 17:
        return (s32) &func_00727640;
    default:
        return (s32) &func_00727648;
    }
}
