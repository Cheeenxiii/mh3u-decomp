/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u8 lbl_0050e274[];
extern void svcSendSyncRequest_112(void *);
extern void func_004e52e0(void);

void func_0050e274(void)
{
    u32 *p;
    u32 v;

    lbl_0050e274[0] = 0;
    p = (u32 *)(lbl_0050e274 + 4);
    v = *p;
    svcSendSyncRequest_112(&v);
    if (*p != 0)
    {
        svc(0x23);
        *p = 0;
    }
    func_004e52e0();
}
