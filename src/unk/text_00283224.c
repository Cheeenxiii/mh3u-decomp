#include "types.h"
#include "ptr.h"

s32 strlen_00105564(s32);

typedef s32 VFnA(void **, s32, s32);
void setText_00283224(void **arg0, s32 arg1) {
    VCALL(arg0, 0xA, VFnA)(arg0, arg1, strlen_00105564(arg1) + 1);
}
