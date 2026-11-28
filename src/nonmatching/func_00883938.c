/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void func_0872e5c(void *);
extern void func_0872edc(void *);
extern void *func_09399a0(void *);

void func_00883938(void *arg0, s32 arg1)
{
    void *temp;
    void *ret;

    if (arg1 == 0) {
        func_09399a0((void *)0x0);
        return;
    }

    func_0872e5c(arg0);
    temp = (void *)((u8 *)arg0 + 0x18);
    ret = func_09399a0(temp);
    func_0872edc(arg0);
    func_09399a0(ret);
}
