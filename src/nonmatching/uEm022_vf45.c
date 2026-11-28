/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateJointCallback */
#include "types.h"

void **MtDTI_allocator(s32 *);
void func_00836b24(u32 *);
s32 setTarget_008399e4(s32, u8 *);
s32 func_00841880(s32);
extern s32 data_00b749a4;
extern s32 uEm022_Em022JointCallback_DTI;

void uEm022_vf45(s32 arg0) {
    void **temp_r0;
    u8 *var_r0;
    s32 tmp;

    if (func_00841880(arg0) == 0) {
        tmp = (s32)&uEm022_Em022JointCallback_DTI;
        temp_r0 = MtDTI_allocator(&tmp);
        var_r0 = (*(u8 *(**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0xC, 0x10, (*(s32 *)((u8 *)(&uEm022_Em022JointCallback_DTI) + 0x1C)));
        if (var_r0 != NULL) {
            func_00836b24((u32 *)var_r0);
            (*(s32 **)((u8 *)(var_r0) + 0)) = &data_00b749a4;
            (*(s32 *)((u8 *)(var_r0) + 8)) = (s32) (arg0 + 0x1C00 + 0x26C);
        }
        setTarget_008399e4(arg0, var_r0);
    }
}
