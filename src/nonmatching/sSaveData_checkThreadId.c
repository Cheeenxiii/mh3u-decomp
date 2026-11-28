/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 sSaveData_getCurrentThreadId(void);
extern void func_00107900(void *);
extern s32 reportError(void);
extern void multiply64(void *, s32, s32);
extern void func_0010951c(s32, s32);

typedef struct {
    u8 pad[0x160];
    u8 unk160;
} S;

void sSaveData_checkThreadId(S *s)
{
    s32 v;
    s32 t;
    s32 a;
    s32 b;

    t = sSaveData_getCurrentThreadId();
    func_00107900(&v);
    if (reportError() != 0) {
        return;
    }
    if (t == v) {
        return;
    }
    if (s->unk160 != 0) {
        return;
    }
    multiply64(&v, 3, 0);
    a = v;
    b = *(s32 *)((u8 *)&v + 4);
    func_0010951c(a, b);
}
