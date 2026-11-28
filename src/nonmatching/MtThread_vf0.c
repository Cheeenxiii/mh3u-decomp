/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0x60];
    u32 unk60;
    u8 pad64[0x10];
    u32 unk74;
} MtThread;

extern void func_93a9b4(void *);
extern void *func_456c78(void *);
extern void func_10959c(void);

void MtThread_vf0(MtThread *self)
{
    void *p;
    u8 *q;

    self->unk60 = (u32)&self->unk60;
    func_93a9b4(self);
    self->unk74 = ~0;
    p = func_456c78((u8 *)self + 0x60);
    q = (u8 *)p - 8;
    if (*(u8 *)((u8 *)p - 4) == 0) {
        func_10959c();
    }
    if (*(u32 *)q != 0) {
        svc(0x23);
        *(u32 *)q = 0;
    }
    *(u32 *)(q - 0x4c) = ~0;
}
