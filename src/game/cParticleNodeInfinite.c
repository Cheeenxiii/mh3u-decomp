#include "types.h"

extern int cParticleNode_vf6(int param_1, int param_2);

int cParticleNodeInfinite_vf6(int param_1, int param_2)
{
    return cParticleNode_vf6(param_1, param_2) != 0;
}
