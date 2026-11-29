#include "types.h"
#include "ptr.h"

void func_008a5790(void)
{
}

void func_008a5794(u8 *arg0) {
    LD(u16, arg0, 0x22A) = (u16) (LD(u16, arg0, 0x22C));
}
