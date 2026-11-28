/* Not matching yet: equivalent code, a few instructions differ. */
/* name: sendSyncRequest */
#include "types.h"

extern void setCurrentThreadId(void *, void *);
extern void sendServiceRequest(int);
extern void release_001090f8(void *);
extern int svcSendSyncRequest_54(void *, short);

extern u32 DAT_0050303c;
extern u8 DAT_00503040[];
extern int DAT_00503044;
extern int DAT_00503048;
extern u32 *DAT_0050304c;
extern int DAT_00503050;

int func_00502fbc(int param_1)
{
    int iVar1;
    int local_10;
    u32 uStack_c;

    setCurrentThreadId(&uStack_c, &DAT_0050303c);
    if (DAT_00503040[1] == 0) {
        iVar1 = DAT_00503044;
    } else if (param_1 == 1) {
        iVar1 = DAT_00503048;
    } else {
        local_10 = *DAT_0050304c;
        iVar1 = svcSendSyncRequest_54(&local_10, (short)param_1);
        if (iVar1 == DAT_00503050 && iVar1 < 0) {
            sendServiceRequest(iVar1);
        }
    }
    release_001090f8(&uStack_c);
    return iVar1;
}
