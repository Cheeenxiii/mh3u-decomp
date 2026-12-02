#include "types.h"

/* Back button unit (CommonReturn): its root instance (+0xF8 -> instance) put at (295, 220); no null
 * check of the instance itself (the game always has one) */
typedef struct Vec4 { f32 x, y, z, w; } Vec4;
typedef struct uGUI { u8 pad[0xF8]; void **mpRoot; } uGUI;
void setPositionIfChanged(void *inst, Vec4 *pos);

void func_004849ec(uGUI *self)
{
    Vec4 pos = {295.0f, 220.0f, 0.0f, 0.0f};
    setPositionIfChanged(self->mpRoot ? *self->mpRoot : 0, &pos);
}
