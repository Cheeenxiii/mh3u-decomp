/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

/* name: setEntry */
typedef struct {
    u8 pad[0x5b8];
    float min;
    float max;
} EntryBounds;

void setEntry_0095a288(s32 param_1, u32 *param_2, u32 param_3)
{
    float value;
    EntryBounds *bounds;
    u32 *entry;

    bounds = (EntryBounds *)param_1;

    value = *(float *)(param_2 + 5);
    if (value < bounds->min)
    {
        value = bounds->min;
    }
    bounds->min = value;

    value = *(float *)(param_2 + 1);
    if (value >= bounds->max)
    {
        value = bounds->max;
    }
    bounds->max = value;

    if (param_3 < 0xf)
    {
        entry = (u32 *)(param_1 + param_3 * 0x10);

        entry[0x170] = param_2[0];
        entry[0x171] = param_2[1];
        entry[0x172] = param_2[2];
        *(float *)(entry + 0x173) = 0.0f;

        entry[0x1ac] = param_2[4];
        entry[0x1ad] = param_2[5];
        entry[0x1ae] = param_2[6];
        *(float *)(entry + 0x1af) = 0.0f;
    }
}
