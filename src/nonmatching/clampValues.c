/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern float DAT_00292fc8;

/* name: clampValues */
void clampValues(int param_1, float *param_2)
{
    float fVar1;
    float *pfVar2;
    float local_4;

    fVar1 = DAT_00292fc8;
    local_4 = DAT_00292fc8;
    pfVar2 = &local_4;
    if (*param_2 <= DAT_00292fc8) {
        pfVar2 = param_2;
    }
    *(float *)(param_1 + 0x98) = *pfVar2;

    pfVar2 = param_2 + 1;
    if (fVar1 < param_2[1]) {
        pfVar2 = &local_4;
    }
    *(float *)(param_1 + 0x9c) = *pfVar2;

    pfVar2 = param_2 + 2;
    if (fVar1 < param_2[2]) {
        pfVar2 = &local_4;
    }
    *(float *)(param_1 + 0xa0) = *pfVar2;

    pfVar2 = param_2 + 3;
    if (fVar1 < param_2[3]) {
        pfVar2 = &local_4;
    }
    *(float *)(param_1 + 0xa4) = *pfVar2;
}
