/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void cGUIInstAnimVariable_setValue(void *);
extern void sortNodesByPriority(void *, f32);

void cGUIInstAnimControl_setSpeed(void *r0, s32 r1, f32 s0)
{
    u32 *p;
    if (r1 != 0) {
        *(f32 *)((u8 *)r0 + 0xdc) = s0;
        cGUIInstAnimVariable_setValue(r0);
        sortNodesByPriority((void *)r1, 0.0f);
        p = (u32 *)r0;
        p[0x1c] |= 2;
    }
}
