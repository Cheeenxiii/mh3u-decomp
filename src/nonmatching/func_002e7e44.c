/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateSoundState */
#include "types.h"

typedef struct {
    u8 pad[0x938];
} Unk938;

typedef struct {
    u8 pad[0x570];
    void *unk570;
} Obj;

extern u8 *g_003e7f00;
extern u8 *g_003e7f30;

extern void func_002d9550(void *a, void *b, s32 c, s32 d);
extern void func_002d9500(void *a, void *b);

void func_002e7e44(Obj *self, s32 arg1)
{
    u8 *p;
    void *obj570;
    s32 a, b;

    obj570 = self->unk570;
    p = g_003e7f00 + 0x9882;
    if (obj570 != 0) {
        if (*(void **)((u8 *)obj570 + 0x938) == 0) {
            goto block;
        }
    } else {
        goto block;
    }
    if (*(u8 *)p & 2) {
        return;
    }
    *(u8 *)(p + 1) = 0;
block:
    *(u8 *)(p + 3) = (u8)arg1;
    a = *(s32 *)(g_003e7f30 + 8);
    b = *(s32 *)(g_003e7f30 + 12);
    func_002d9550(self->unk570, self, a, b);
    func_002d9500(self->unk570, 0);
}
