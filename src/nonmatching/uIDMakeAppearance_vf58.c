/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_003f3e50(u8 *);
s32 updateState_0054937c();
extern s32 data_00c406c0;

void uIDMakeAppearance_vf58(u8 *arg0) {
    updateState_0054937c();
    if ((*(s32 *)((u8 *)(arg0) + 0x178)) == 6) {
        func_003f3e50(arg0);
    }
    (*(s32 *)((u8 *)(arg0) + 0x594)) = (s32) (data_00c406c0 + 0x4C00 + 0x118);
}
