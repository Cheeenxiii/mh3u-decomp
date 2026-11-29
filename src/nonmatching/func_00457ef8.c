/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

extern P(u8) data_00c179d0;

void func_00457ef8(u8 *self) {
    LD(s8, data_00c179d0, 0x580) = 1;
}
