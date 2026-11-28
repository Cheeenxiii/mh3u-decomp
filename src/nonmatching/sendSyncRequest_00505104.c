/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u8 data_00505104;
extern void func_00505978(void);
extern void func_00507760(void *a, s32 b, void *c);
extern void func_0050aa00(s32 a);

void sendSyncRequest_00505104(void *arg0)
{
    u8 *p;
    s32 v;

    p = &data_00505104;
    if (*p != 0) {
        func_00505978();
        v = *(s32 *)arg0;
        if (v < 0) {
            func_00507760((void *)0x505168, 0, (void *)0x505160);
            func_0050aa00(0);
            *p = 0;
        }
    }
}
