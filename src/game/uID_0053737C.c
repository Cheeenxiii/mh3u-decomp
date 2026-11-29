#include "types.h"
#include "ptr.h"

s32 getString(s32);
extern s32 data_00c406a0;

typedef s32 VFn3F(void **, s32);
void uID_vf64(void **arg0) {
    VCALL(arg0, 0x3F, VFn3F)(arg0, getString(data_00c406a0));
}
