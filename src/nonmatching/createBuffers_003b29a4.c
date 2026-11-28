/* Not matching yet: equivalent code, a few instructions differ. */
/* name: initSound */
#include "types.h"

typedef struct {
    u32 unk0;
    u32 unk4;
    u32 unk8;
    u32 unkC;
    u32 unk10;
} SoundStruct;

extern void *func_003b29a4_unk1(void);
extern void *func_003b29a4_unk2(void);

void createBuffers_003b29a4(SoundStruct *s, u32 arg1)
{
    void *obj;
    u32 (*fn)(void *, u32, u32);

    s->unk4 = 0;
    s->unk0 = 0x0000cdcd;
    s->unk8 = 0;
    s->unkC = arg1;
    s->unk10 = (u32)(((u64)arg1 * 0xcccccccdULL) >> 32) >> 5;

    obj = func_003b29a4_unk1();
    fn = *(u32 (**)(void *, u32, u32))(*(u32 *)obj + 0x20);
    s->unk4 = fn(obj, s->unk10 << 5, 0x10);

    obj = func_003b29a4_unk2();
    fn = *(u32 (**)(void *, u32, u32))(*(u32 *)obj + 0x20);
    s->unk8 = fn(obj, s->unk10 << 3, 0x10);
}
