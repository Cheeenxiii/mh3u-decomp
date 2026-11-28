/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uSwingModel.h"

extern void uBaseModel_vf24(void *this, s32 param_1);
extern void FUN_005ad57c(void *param_1, s32 param_2, void *param_3);

typedef struct SwingBounds {
    f32 minX;
    f32 minY;
    f32 minZ;
    f32 minPad;
    f32 maxX;
    f32 maxY;
    f32 maxZ;
    f32 maxPad;
} SwingBounds;

void uSwingModel_vf24(void *this, s32 param_1)
{
    uSwingModel *model;
    f32 *center;
    SwingBounds bounds;
    f32 radius;

    model = (uSwingModel *)this;
    uBaseModel_vf24(this, param_1);

    center = (f32 *)((u8 *)model + 0x160);
    radius = ((f32 *)((u8 *)model + 0x16c))[0];

    bounds.minPad = 0.0f;
    bounds.maxPad = 0.0f;
    bounds.minX = center[0] - radius;
    bounds.minY = center[1] - radius;
    bounds.minZ = center[2] - radius;
    bounds.maxX = center[0] + radius;
    bounds.maxY = center[1] + radius;
    bounds.maxZ = center[2] + radius;

    FUN_005ad57c((u8 *)model + 0x1e8, param_1, &bounds);
}
