/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void *func_001d0c2c(s32 size, s32 align);
extern void *func_001d0b64(void);
extern void func_001ce9b0(void *dst, void *src, s32 size);
extern void insertNode_005a16fc(void *arg0, s32 arg1, void *arg2, s32 arg3, s32 arg4);
extern u32 *lbl_001632b0;

void func_00163270(s32 arg0, void *arg1, s32 arg2)
{
    void *r4;
    u32 buf[2];

    r4 = func_001d0c2c(0x148, 0x10);
    if (r4 != NULL) {
        r4 = func_001d0b64();
        func_001ce9b0(r4, arg1, arg2);
    } else {
        r4 = NULL;
    }
    buf[0] = 0x8000000;
    buf[1] = 0;
    insertNode_005a16fc((void *)lbl_001632b0, 0xd, r4, buf[0], buf[1]);
}
