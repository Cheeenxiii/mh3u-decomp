/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void func_00109f60(void);
extern s32 func_0010bfbc(s32, s32);
extern void reportError(void);
extern void getInstance_00109dec(void);
extern u32 lbl_0010a150;

void sendSyncRequest_0010a0f0(s32 arg0)
{
    s32 temp;

    func_00109f60();
    temp = func_0010bfbc(*(s32 *)((u8 *)&lbl_0010a150 + 0xac), arg0);
    if (temp < 0)
    {
        reportError();
    }
    getInstance_00109dec();
    if ((s32)lbl_0010a150 < 0)
    {
        reportError();
    }
}
