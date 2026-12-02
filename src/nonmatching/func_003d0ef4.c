#include "types.h"

/* uIDContinuePlate: the plate's top Null 0x6 at (0, 60 * plate) for plates 0..2 (+0x1EC), untouched
 * for any other index */
typedef struct Vec4 { f32 x, y, z, w; } Vec4;
typedef struct uIDContinuePlate { u8 pad[0x1EC]; s32 mPlate; } uIDContinuePlate;
void *func_00a2dd50(uIDContinuePlate *u, s32 id, s32 a);
void setPositionIfChanged(void *inst, Vec4 *pos);

void func_003d0ef4(uIDContinuePlate *self)
{
    Vec4 pos = {0.0f, 0.0f, 0.0f, 0.0f};
    void *inst = func_00a2dd50(self, 6, 1);
    if (self->mPlate == 1)
        pos.y = pos.y + 60.0f;
    else if (self->mPlate == 2)
        pos.y = pos.y + 120.0f;
    else if (self->mPlate != 0)
        return;
    setPositionIfChanged(inst, &pos);
}
