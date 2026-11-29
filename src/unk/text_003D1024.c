#include "types.h"
#include "ptr.h"

extern void func_00535fa8(void *self, s32 a, s32 b);

void func_003d1024(void)
{
}

void func_003d1028(u8 *arg0, s32 arg1) {
    if ((arg1 != 0) && (arg1 != 1) && (arg1 != 2)) {
        return;
    }
    LD(s32, arg0, 0x1EC) = arg1;
}

void func_003d103c(void *self)
{
    func_00535fa8(self, 5, 1);
}
