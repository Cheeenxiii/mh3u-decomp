/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u16 field00;
    u16 field02;
    u16 field04;
    u16 field06;
    u16 field08;
    u8 field0A;
    u8 field0B;
    u8 field0C;
} ProgressState;

/* name: getProgress */
float func_004ec8bc(void *object, s32 value)
{
    ProgressState *state = (ProgressState *)((u8 *)object + 0x2c);
    s16 maxValue;

    switch (state->field0C) {
    case 0:
        maxValue = state->field06 - state->field00;
        break;
    case 1:
        maxValue = state->field08 - state->field02;
        break;
    case 2:
        maxValue = 105;
        break;
    }

    if (value == 0) {
        return 0.0f;
    }

    if (maxValue <= value) {
        return 1.0f;
    }

    return (float)value / (float)maxValue;
}
