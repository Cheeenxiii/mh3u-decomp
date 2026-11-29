#include "types.h"
#include "ptr.h"

s32 svcSendSyncRequest_65();
s32 lock_004ed90c();
s32 func_005044f8();
extern s32 data_00cb8f88;
typedef union Result { u32 v; struct { s32 all : 32; } b; } Result;
static __inline int isFailure(Result r) { return r.b.all < 0; }
extern u32 svcSendSyncRequest_25(void);
extern void func_00107760(u32 result, const char *file, s32 line, const char *fmt, ...);
extern void svcBreak(s32 reason);

void func_00504fac(void) {
    if (LD(u8, &data_00cb8f88, 1) == 0) {
        return;
    }
    func_005044f8();
    svcSendSyncRequest_65();
    lock_004ed90c();
}

void func_00504fd4(void)
{
    Result r;
    r.v = svcSendSyncRequest_25();
    if (isFailure(r)) {
        func_00107760(r.v, "", 0, "");
        svcBreak(0);
    }
}
