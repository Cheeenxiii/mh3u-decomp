/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateTimer */
#include "types.h"

typedef struct {
    u8 pad0[0x28];
    f32 unk28;
    f32 unk2C;
} Sub;

typedef struct {
    u8 pad0[5];
    u8 state;
} Head;

typedef struct {
    u8 pad0[0x1800];
    u8 pad1[0x248];
    Head *head;
} Obj;

void func_0079e8ac(void *arg)
{
    Obj *o = (Obj *)arg;
    Head *h = o->head;
    Sub *s;
    f32 d;

    if (h->state == 0) {
        return;
    }
    if (h->state != 1) {
        return;
    }
    s = (Sub *)((u8 *)h + 0x28);
    d = s->unk28 - s->unk2C;
    s->unk2C = s->unk28;
    s->unk28 = d;
    if ((s32)d > 0) {
        return;
    }
    func_0082d1cc();
    h->state = 1;
    func_0082fe88(arg, 0);
}
