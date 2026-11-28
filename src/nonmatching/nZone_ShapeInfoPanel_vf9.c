/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "engine/nZone/ShapeInfoPanel.h"

extern void FUN_00a31c8c(float *out, void *this, s32 index);
extern s32 FUN_00225cdc(float *shape, float *point, s32 flag, float scale);

/* name: isPointInside */
s32 nZone_ShapeInfoPanel_vf9(nZone_ShapeInfoPanel *this, void *param_1, float *param_2)
{
    float shape0[12];
    float shape1[12];
    s32 result;

    FUN_00a31c8c(shape0, this, 0);
    FUN_00a31c8c(shape1, this, 1);

    result = FUN_00225cdc(shape0, param_2, 1, 1.0f);
    if (result != 0)
        return 1;

    result = FUN_00225cdc(shape1, param_2, 1, 1.0f);
    return result != 0;
}
