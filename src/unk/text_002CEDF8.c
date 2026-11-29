#include "types.h"
#include "ptr.h"
extern P(void) data_00beb6b0;
extern void func_002d4498(void *, void *);
void func_002cedf8(u8 *self)
{
    void **q;
    if (self == 0) return;
    q = (void **)(self + 0x1e64);
    if (*q) {
        func_002d4498(data_00beb6b0, *q);
        *q = 0;
    }
}
