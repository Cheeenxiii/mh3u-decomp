/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void sendSyncRequest_00505434(void);
extern s32 func_005054e0(void);
extern void reportError(void);
extern void func_0053d15c(void);

void func_00623968(void *arg0)
{
    u8 *p = arg0;

    if (*(u32 *)(p + 0x18) != 0) {
        sendSyncRequest_00505434();
        if (func_005054e0() == 0) {
            if (*(u32 *)(p + 0x20) != 0) {
                reportError();
            }
        }
    }
    *(u32 *)(p + 0x1c) = 0;
    func_0053d15c();
    *(u32 *)(p + 0x18) = 0;
}
