#include "types.h"
#include "ptr.h"

extern void uPlayer_createProperty();

void func_002c1e0c(u8 *self, s8 arg1) {
    LD(s8, self + 0x2400, 0x2A4) = arg1;
}

void uPlayerGuest_createProperty(void)
{
    uPlayer_createProperty();
}
