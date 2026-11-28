/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void rGUI_copyMemory(void *, s32, s32);
extern s32 isFlagSet_0099b62c(s32);

void func_0099dc9c(s32 arg0)
{
    u16 buf[0x36];
    u16 i;

    rGUI_copyMemory(buf, 0, 0x6c);
    i = 0;
    do {
        if (buf[i] == 0)
            return;
        if (isFlagSet_0099b62c(arg0) == 0)
            return;
        i++;
    } while (1);
}
