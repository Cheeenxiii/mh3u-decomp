/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
extern s32 data_00ca9554;
extern s32 func_00109be8(void *, void *, s32, s32);
s32 func_001065d8(void *a, void *b, s32 c, s32 d) {
    if (data_00ca9554 <= 0) return 0xd8a067f8;
    if (c > 8) return 0xd9006405;
    return func_00109be8(a, b, c, d);
}
