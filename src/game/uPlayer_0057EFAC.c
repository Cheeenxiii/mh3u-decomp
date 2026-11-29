#include "types.h"
#include "ptr.h"
typedef struct { u8 pad[0xe34]; u16 fe34[10]; u8 fe48[10]; } D;
typedef struct { u8 pad[0xd5c]; P(D) d; } S;
extern void func_005833e4(S *, void **, void *, s32);
extern void func_0057c648(void *, void *);
extern void func_00583d60(S *, void **, void *);
extern void func_0090731c(S *, void *, u16 *, void *, u16 *);
static void vh_func_005833e4_166(S * a0, void ** a1, void * a2, s32 a3) { func_005833e4(a0, a1, a2, a3); }
u8 func_0057efac(S *self, void **a, u32 flags)
{
    D *d = self->d;
    u8 n = 0;
    if (flags & 2) {
        s32 buf[0x24];
        u16 cnt[10];
        u16 ids[10];
        s8 tmp[10];
        s32 i;
        vh_func_005833e4_166(self, a, buf, 0);
        func_0057c648(buf, *a);
        func_00583d60(self, a, buf);
        func_0090731c(self, buf, ids, tmp, cnt);
        for (i = 0; i < 10; i++) {
            if (ids[i] != 0 && cnt[i] != 0) {
                d->fe34[n] = ids[i];
                d->fe48[n++] = (u8)cnt[i];
            }
        }
    }
    return n;
}
