/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

extern s32 func_00691900;
extern s32 func_00691908;
extern s32 func_00691910;
extern s32 func_00691918;
extern s32 func_00691920;
extern s32 func_00691928;

s32 func_006918a4(u8 *self) {
    u8 temp_r0;

    temp_r0 = LD(u8, LDP(void, self + 0x1800, 0x248), 3);
    switch (temp_r0) {
    case 0x3E:
        return (s32) &func_00691900;
    case 0x3F:
        return (s32) &func_00691908;
    case 0x2:
        return (s32) &func_00691910;
    case 0x40:
        return (s32) &func_00691918;
    case 0x41:
        return (s32) &func_00691920;
    default:
        return (s32) &func_00691928;
    }
}
