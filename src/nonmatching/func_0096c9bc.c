/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0x10];
    u8 unk10;
    u8 unk11;
    u8 pad12[0x18 - 0x12];
    void *unk18;
    void *unk1c;
    u8 pad20[0x54 - 0x20];
    f32 unk54;
} S;

extern void func_00010b740(void *);
extern void func_0004e4f9c(void *);

void func_0096c9bc(S *r4)
{
    r4->unk54 = *(f32 *)&r4->unk54;
    r4->unk10 = 1;
    if (r4->unk11 != 0) {
        void *r5 = r4->unk1c;
        void *r6 = r4->unk18;
        func_00010b740((u8 *)r5 + 4);
        (*(void (**)(void *, void *))(*(u32 *)r5 + 0x14))(r5, r6);
        func_0004e4f9c((u8 *)r5 + 4);
        r4->unk10 = 0;
    }
}
