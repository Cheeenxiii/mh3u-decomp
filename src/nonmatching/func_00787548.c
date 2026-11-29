/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

extern s32 func_0078758c;
extern s32 func_00787594;
extern s32 func_0078759c;
extern s32 func_007875a4;

s32 func_00787548(u8 *self) {
    u8 temp_r0;

    temp_r0 = LD(u8, LDP(void, self + 0x1800, 0x248), 3);
    switch (temp_r0) {
    case 0x1C:
        return (s32) &func_0078758c;
    case 0x31:
        return (s32) &func_00787594;
    case 0x4E:
        return (s32) &func_0078759c;
    case 0x1B:
        /* fallthrough */
    default:
        return (s32) &func_007875a4;
    }
}
