/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 fatalPrintf_00107298(s32 *, s32 *);
s32 sendServiceRequest_005052a0(s32 *, s32 *);
extern s32 data_00b3aacb;
extern s32 data_00cb8fa8;
extern s32 data_00d932f8;
extern s32 func_0053d018;

void func_0053cfe8(void) {
    if (sendServiceRequest_005052a0(&data_00cb8fa8, &data_00b3aacb) != 0) {
        return;
    }
    fatalPrintf_00107298(&data_00d932f8, &func_0053d018);
}
