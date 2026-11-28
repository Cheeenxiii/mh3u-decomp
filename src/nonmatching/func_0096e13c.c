/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0x10];
    u8 unk10;
    u8 unk11;
    u8 pad12[0x18 - 0x12];
    void *unk18;
    void *unk1c;
    u8 pad20[0x34 - 0x20];
    f32 unk34;
} S;

extern void func_0010b740(void *);
extern void func_004e4f9c(void *);

void func_0096e13c(S *s, f32 f)
{
    u8 t;
    s->unk34 = f;
    s->unk10 = 1;
    t = s->unk11;
    if (t != 0) {
        void *r5 = s->unk1c;
        void *r6 = s->unk18;
        func_0010b740((u8 *)r5 + 4);
        (*(void (**)(void *, void *))(*(u32 *)r5 + 0x14))(r5, r6);
        func_004e4f9c((u8 *)r5 + 4);
        s->unk10 = 0;
    }
}
