#include "types.h"

/* OK button unit (CommonEnter): its root instance (+0xF8 -> instance) put at (295, 180) */
typedef struct Vec4 { f32 x, y, z, w; } Vec4;
typedef struct uGUI { u8 pad[0xF8]; void **mpRoot; } uGUI;
void setPositionIfChanged(void *inst, Vec4 *pos);

void func_0047ff5c(uGUI *self)
{
    Vec4 pos = {295.0f, 180.0f, 0.0f, 0.0f};
    void *inst = self->mpRoot ? *self->mpRoot : 0;
    if (inst)
        setPositionIfChanged(inst, &pos);
}
