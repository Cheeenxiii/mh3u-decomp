/* Not matching yet: equivalent code, a few instructions differ. */
/* name: initSoundEffects */
#include "types.h"

extern s32 lbl_0063ea50;
extern void *func_9e2b64(s32, s32);
extern void *func_9e2ad4(void);
extern void func_9e2174(void *, void *, s32);
extern void func_5a16fc(void *, s32, void *, s32, s32);

void func_0063e9e8(void *arg0, void *arg1)
{
    void *r7;
    void *r5;
    s32 r4;

    r7 = &lbl_0063ea50;
    for (r4 = 0; r4 < 2; r4++) {
        r5 = func_9e2b64(0x490, 0x10);
        if (r5 != 0) {
            r5 = func_9e2ad4();
            func_9e2174(r5, arg1, r4);
            func_5a16fc(*(void **)r7, 0xb, r5, 0, 0);
        }
    }
}
