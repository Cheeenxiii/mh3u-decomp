/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_002ca2c8(u8 *arg0);

extern u8 * updateFinish(u8 *self);
u8 * func_002ca1b0(u8 *self) {
    func_002ca2c8(self);
    return updateFinish(self);
}
