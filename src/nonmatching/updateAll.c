/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0x10];
} UnkStruct;

typedef struct {
    void *unk0;
    void *unk4;
} UnkStruct2;

extern void popFront_0093a16c(void *);

void updateAll(void *arg0)
{
    UnkStruct2 *s = arg0;
    UnkStruct *p;
    UnkStruct *end;
    void **v;

    p = s->unk0;
    end = s->unk4;
    if (p != end) {
        do {
            popFront_0093a16c((u8 *)p + 0x10);
            v = *(void ***)((u8 *)0 + 0);
            v = *(void ***)((u8 *)v + 0xc);
            (*(void (**)(void *, void *))(*(u32 *)v + 0x2c))(v, *(void **)p);
            p = (UnkStruct *)((u8 *)p + 0x2c);
        } while (p != end);
    }
    v = *(void ***)((u8 *)0 + 0);
    v = *(void ***)((u8 *)v + 0xc);
    (*(void (**)(void *, void *))(*(u32 *)v + 0x2c))(v, s->unk0);
}
