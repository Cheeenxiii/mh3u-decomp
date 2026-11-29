#include "types.h"
#include "ptr.h"

s32 uCharacter_vf12();

typedef s32 VFn46(void **);
void uEnemy_vf12(void **arg0) {
    uCharacter_vf12();
    VCALL(arg0, 0x46, VFn46)(arg0);
}
