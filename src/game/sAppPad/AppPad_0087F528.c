#include "types.h"
#include "ptr.h"

s32 sAppPad_AppPad_vf8();
extern s32 data_00d69b08;

typedef s32 VFnB(void **, s32);
void sAppPad_AppPad_vf9(void) {
    VCALL(LDP(void *, &data_00d69b08, 4), 0xB, VFnB)(LDP(void *, &data_00d69b08, 4), sAppPad_AppPad_vf8());
}
