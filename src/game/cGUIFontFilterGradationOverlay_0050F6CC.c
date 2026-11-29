/* name: dtor */
#include "types.h"
#include "ptr.h"

extern s32 data_00d93a78;
#include "game/cGUIFontFilterGradationOverlay.h"

void **MtDTI_allocator(s32 *);
void func_0097e030(s32);

typedef s32 VFnB(void **, u8 *);
void cGUIFontFilterGradationOverlay_dtor(u8 *arg0) {
    void **temp_r0;
    s32 temp_r1;
    s32 temp_r2;

    temp_r1 = (s32)0xb62d24;
    temp_r2 = LD(s32, arg0, 0xc);
    LDP(s32, arg0, 0) = (s32 *)temp_r1;
    if (temp_r2 != 0) {
        func_0097e030(temp_r2);
        LD(s32, arg0, 0xc) = 0;
    }
    temp_r0 = MtDTI_allocator((s32 *)&data_00d93a78);
    VCALL(temp_r0, 0xB, VFnB)(temp_r0, arg0);
}
