/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void func_82fe88(void *, s32);
extern void func_83bb88(void *, s32, s32);
extern void func_83f5a8(void *);

void uEm022_vf48(void *arg0, s32 arg1)
{
    if (arg1 == 0) {
        func_82fe88(arg0, 4);
        func_83bb88(arg0, 6, 0x20);
        func_83f5a8(arg0);
    } else if (arg1 == 1) {
        func_83f5a8(arg0);
    } else if (arg1 == 3) {
        func_82fe88(arg0, 4);
        func_83bb88(arg0, 6, 0x20);
        func_83f5a8(arg0);
    } else {
        func_83f5a8(arg0);
    }
}
