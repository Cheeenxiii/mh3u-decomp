/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0x218];
    void *unk218;
    u8 pad21C[0x14];
    u32 unk230;
} Struct;

extern void *func_0053cedc(u32 size, u32 align);
extern void func_0053ce0c(void *ptr);

void func_00541900(Struct *s, s32 flag)
{
    void *p;
    if (flag != 0) {
        p = s->unk218;
        if (p == 0) {
            p = func_0053cedc(0xb0, 0x10);
            if (p != 0) {
                func_0053ce0c(p);
            }
            s->unk218 = p;
        }
        s->unk230 |= 2;
    } else {
        p = s->unk218;
        if (p != 0) {
            void (*fn)(void) = *(void (**)(void))p;
            fn = (void (*)(void))((u32 *)fn)[1];
            fn();
        }
        s->unk218 = 0;
        s->unk230 &= ~2;
    }
}
