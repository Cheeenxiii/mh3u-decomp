/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

extern s32 func_0078f588;
extern s32 func_0078f590;

s32 func_0078f568(u8 *self) {
    if (LD(u8, LDP(void, self + 0x1800, 0x248), 3) == 0x1E) {
        return (s32) &func_0078f588;
    }
    return (s32) &func_0078f590;
}
