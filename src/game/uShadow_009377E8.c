#include "types.h"
#include "ptr.h"

s32 uFilter_dtor_00565098(u8 *);
s32 nDraw_Resource_release();
s32 removeElement_0063be7c(s32, u8 *);
extern s32 uShadow_vftable;
extern s32 data_00ca8984;

void uShadow_dtor_009377e8(u8 *arg0) {
    LDP(s32, arg0, 0) = &uShadow_vftable;
    removeElement_0063be7c(data_00ca8984, arg0);
    if (LD(s32, arg0, 0x74) != 0) {
        nDraw_Resource_release();
        LD(s32, arg0, 0x74) = 0;
    }
    if (LD(s32, arg0, 0x78) != 0) {
        nDraw_Resource_release();
        LD(s32, arg0, 0x78) = 0;
    }
    if (LD(s32, arg0, 0x30) != 0) {
        nDraw_Resource_release();
        LD(s32, arg0, 0x30) = 0;
    }
    uFilter_dtor_00565098(arg0);
}
