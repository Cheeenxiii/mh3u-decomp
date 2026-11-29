/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

extern P(u8) data_00ca8950;

typedef s32 VFn1C();
void func_00943120(u8 *self) {
    VCALL(LDP(void *, LDP(void, data_00ca8950, 0x60), 0xE5C), 0x1C, VFn1C)();
}
