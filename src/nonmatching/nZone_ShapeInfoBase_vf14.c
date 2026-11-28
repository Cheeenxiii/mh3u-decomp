/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[4];
    f32 field4;
} nZone_ShapeInfoBase;

void nZone_ShapeInfoBase_vf14(nZone_ShapeInfoBase *self, void *arg)
{
    void (*fn)(void *);
    fn = *(void (**)(void *))arg;
    fn = *(void (**)(void *))((u8 *)fn + 0x20);
    fn(arg);
    self->field4 = *(f32 *)0;
}
