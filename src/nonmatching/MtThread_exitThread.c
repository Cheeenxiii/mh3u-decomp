/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0x60];
    u32 unk60;
    u8 pad64[0x10];
    u32 unk74;
} S;

extern void MtThread_exit(void *);
extern void *func_000456c78(void *);
extern void func_00010959c(void *);
extern void *func_000105828(void);

void MtThread_exitThread(void *arg0, u32 arg1)
{
    S *s = (S *)arg0;
    u8 *p;
    u32 *q;

    *(u32 *)arg0 = arg1;
    MtThread_exit(arg0);
    s->unk74 = 0xFFFFFFFF;
    p = (u8 *)func_000456c78((u8 *)arg0 + 0x60) - 8;
    if (*(u8 *)(p + 4) == 0) {
        func_00010959c(p + 4);
    }
    q = (u32 *)p;
    if (*q != 0) {
        *q = 0;
    }
    p -= 0x58;
    s = (S *)p;
    s->unk74 = 0xFFFFFFFF;
    q = (u32 *)func_000105828();
    (*(void (**)(void *, u32 *))(*(u32 *)q + 0x2c))(p, q);
}
