#include "types.h"
typedef union Result { u32 v; struct { s32 all : 32; } b; } Result;
static __inline int isFailure(Result r) { return r.b.all < 0; }
extern u32 svcSendSyncRequest_99(void);
extern void func_00107760(u32 result, const char *file, s32 line, const char *fmt, ...);
extern void svcBreak(s32 reason);
void func_00106008(void)
{
    Result r;
    r.v = svcSendSyncRequest_99();
    if (isFailure(r)) {
        func_00107760(r.v, "", 0, "");
        svcBreak(0);
    }
}
