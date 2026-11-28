/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0x70];
    u32 unk70;
    u8 pad74[0xdc - 0x74];
    f32 unkdc;
    u8 pade0[0xf8 - 0xe0];
    u32 unkf8;
} S;

extern void cGUIInstAnimVariable_setValue(S *, f32);
extern void sortNodesByPriority(f32);

void cGUIInstAnimVariable_setSpeed(S *s, f32 x)
{
    if (s->unkf8 != 0) {
        s->unkdc = x;
        cGUIInstAnimVariable_setValue(s, x);
        sortNodesByPriority(0.0f);
        s->unk70 &= ~2;
    }
}
