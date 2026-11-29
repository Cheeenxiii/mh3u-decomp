/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

extern P(void *) data_00ca877c;

typedef s32 VFn13();
void func_003e3f6c(u8 *self) {
    VCALL(data_00ca877c, 0x13, VFn13)();
}
