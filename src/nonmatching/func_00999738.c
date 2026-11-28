/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
extern s32 func_00998f38(void *self, s32 a);
s32 func_00999738(void *self, s32 a) {
    return (func_00998f38(self, a) * 100) & 0xffff;
}
