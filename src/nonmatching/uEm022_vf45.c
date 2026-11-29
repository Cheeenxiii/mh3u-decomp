/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void **MtDTI_allocator(s32 *);
u8 *func_00836b24();
s32 setTarget_008399e4(s32, u8 *);
s32 func_00841880();
extern s32 data_00b749a4;
extern s32 uEm022_Em022JointCallback_DTI;

typedef u8 *VFn9(void **, s32, s32, s32);
void uEm022_vf45(s32 arg0) {
    void **temp_r0;
    u8 *var_r0;

    if (func_00841880() == 0) {
        temp_r0 = MtDTI_allocator(&uEm022_Em022JointCallback_DTI);
        var_r0 = VCALL(temp_r0, 0x9, VFn9)(temp_r0, 0xC, 0x10, LD(s32, &uEm022_Em022JointCallback_DTI, 0x1C));
        if (var_r0 != NULL) {
            var_r0 = func_00836b24();
            LDP(s32, var_r0, 0) = &data_00b749a4;
            LD(s32, var_r0, 8) = (s32) (arg0 + 0x1C00 + 0x26C);
        }
        setTarget_008399e4(arg0, var_r0);
    }
}
