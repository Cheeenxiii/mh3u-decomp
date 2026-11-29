/* Not matching yet: equivalent code, a few instructions differ. */
/* name: initKeyboard */
#include "types.h"

void **MtDTI_allocator(s32 *);
s32 calcBufferSize_005089e8(s32, s32);
s32 func_00874cec();
s32 func_00a3851c(s32 *, s32);
s32 rGUI_copyMemory(s32, s32 *, s32);
extern s32 cSystem_DTI;

void nApplet_SoftwareKeyboard_initKeyboard(u8 *arg0, s32 arg1) {
    u8 sp0[0x400];
    void **temp_r0;

    func_00874cec();
    func_00a3851c((s32 *)sp0, arg1);
    rGUI_copyMemory((s32)(arg0 + 4), (s32 *)sp0, 0x400);
    (*(s32 *)((u8 *)(arg0) + 0x404)) = calcBufferSize_005089e8((s32)(arg0 + 4), 0);
    temp_r0 = MtDTI_allocator(&cSystem_DTI);
    (*(s32 *)((u8 *)(arg0) + 0x408)) = (*(s32 (**)(void **, s32, s32))((u8 *)(*temp_r0) + 0x20))(temp_r0, (*(s32 *)((u8 *)((arg0 + 0x400)) + 4)), 0x1000);
}
