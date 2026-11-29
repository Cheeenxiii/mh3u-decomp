/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void setFlags_00833fac(s32 arg0, s32 arg1);

void func_008399ac(u8 *self, s32 arg1, s32 arg2) {
    if ((arg1 == 2) && (arg2 == 8)) {
        return;
    }
    setFlags_00833fac((s32) self, 4);
}
