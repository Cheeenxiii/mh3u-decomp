/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0x10];
    u8 unk10;
    u8 unk11;
    u8 pad12[0x18 - 0x12];
    void *unk18;
    void *unk1c;
    u8 pad20[0x40 - 0x20];
    f32 unk40;
} UnkStruct;

void func_0096cbbc(UnkStruct *arg0)
{
    void *r5;
    void *r6;

    arg0->unk40 = *(f32 *)&arg0->unk40;
    arg0->unk10 = 1;
    if (arg0->unk11 != 0) {
        r5 = arg0->unk1c;
        r6 = arg0->unk18;
        func_010b740((u8 *)r5 + 4);
        (*(void (**)(void *, void *))(*(u32 *)r5 + 0x14))(r5, r6);
        signal((u8 *)r5 + 4);
        arg0->unk10 = 0;
    }
}
