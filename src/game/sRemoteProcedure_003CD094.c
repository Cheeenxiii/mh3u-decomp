#include "types.h"
#include "ptr.h"

typedef s32 VFnC(void **);
void sRemoteProcedure_vf6(void **arg0) {
    VCALL(arg0, 0xC, VFnC)(arg0);
    VCALL(arg0, 0xB, VFnC)(arg0);
}
