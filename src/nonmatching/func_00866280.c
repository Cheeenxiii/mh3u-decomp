/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uMovie/Player/AsyncReader.h"

s32 func_0010951c(s32, s32);
s32 lock_0010b740(u8 *);
s32 signal(u8 *);

/* name: waitForRead */
void func_00866280(u8 *arg0, u32 arg1) {
    u32 n = arg1;

    if ((*(void ***)(arg0 + 4) == NULL) || (arg1 == 0)) {
        return;
    }

    if (*(u32 *)(arg0 + 0x10) < n) {
        n = *(u32 *)(arg0 + 0x10);
    }

    for (;;) {
        lock_0010b740(arg0 + 0x28);

        if (*(void ***)(arg0 + 4) == NULL) {
            signal(arg0 + 0x28);
        } else {
            if (*(u32 *)(arg0 + 0x10) < n) {
                n = *(u32 *)(arg0 + 0x10);
            }

            lock_0010b740(arg0 + 0x28);

            if ((*(u32 *)(arg0 + 0x20) < n) &&
                ((*(s32 (**)())(*(u32 *)(*(void ***)(arg0 + 4)) + 0x38))() !=
                 *(s32 *)(arg0 + 0x18))) {
                n = 0;
            } else {
                n = 1;
            }

            signal(arg0 + 0x28);
            signal(arg0 + 0x28);

            if (n != 0) {
                return;
            }
        }

        func_0010951c(0xF4240, 0);
    }
}
