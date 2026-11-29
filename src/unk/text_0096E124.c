#include "types.h"

typedef struct {
    u8 pad0[0x10];
    u8 unk10;
    u8 unk11;
    u8 pad12[0x18 - 0x12];
    void *unk18;
    void *unk1c;
    u8 pad20[0x34 - 0x20];
    u32 unk34;
} S;

extern void lock_0010b740(void *);
extern void signal(void *);

void func_0096e13c(S *s, f32 f)
{
    u8 vk0;
    u8 t;
    if ((f32)s->unk34 == f) {
        return;
    }
    vk0 = 1;
    s->unk34 = (u32)f;
    s->unk10 = vk0;
    t = s->unk11;
    if (t != 0) {
        void *r5 = s->unk1c;
        void *r6 = s->unk18;
        lock_0010b740((u8 *)r5 + 4);
        (*(void (**)(void *, void *))(*(u32 *)r5 + 0x14))(r5, r6);
        signal((u8 *)r5 + 4);
        s->unk10 = 0;
    }
}
