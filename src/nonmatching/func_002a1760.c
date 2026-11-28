/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0x10];
    u32 flags;
} Sub;

typedef struct {
    u8 pad0[0x18];
    Sub sub;
    u8 pad1[0x138 - 0x18 - 0x14];
    u32 field_138;
} Obj;

extern u32 data_00d69b08;

void func_002a1760(Obj *r4)
{
    Sub *s;
    u32 *p;
    void (*fn)(void);

    s = &r4->sub;
    s->flags &= ~8;

    if (r4->field_138 == 0) {
        return;
    }

    p = (u32 *)data_00d69b08;
    fn = (void (*)(void))((u32 *)*p)[0x18 / 4];
    fn();

    r4->field_138 = 0;
}
