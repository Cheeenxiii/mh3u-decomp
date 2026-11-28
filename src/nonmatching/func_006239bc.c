/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void func_0053cfe8(void);
extern void func_005056e0(s32);
extern void func_00505618(void *);
extern void func_001096cc(void);

typedef struct {
    u8 pad0[0x18];
    s32 unk18;
    s32 unk1c;
    s32 unk20;
} S;

void func_006239bc(S *s)
{
    if (s->unk18 == 0) {
        func_0053cfe8();
        s->unk1c = 0;
        func_005056e0(1);
        func_00505618(&s->unk20);
        if (s->unk20 & 1) {
            func_001096cc();
        }
        s->unk18 = 1;
    }
}
