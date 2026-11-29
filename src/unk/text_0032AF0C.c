#include "types.h"
#include "ptr.h"

extern void func_00a44074();

void func_0032af0c(void)
{
    func_00a44074();
}

typedef s32 VFnB(void **);
void func_0032af10(u8 *arg0) {
    void **temp_r0;

    temp_r0 = LDP(void *, arg0, 0xC);
    if (temp_r0 != NULL) {
        VCALL(temp_r0, 0xB, VFnB)(temp_r0);
    }
}

void func_0032af2c(void)
{
}
