#include "types.h"
#include "ptr.h"

s32 uConstraint_vf29();

void uCnsIK_vf29(void *arg0, s32 arg1) {
    uConstraint_vf29();
    LD(s32, arg0, 0xC90) = arg1;
    LD(s32, arg0, 0xC98) = arg1;
}
