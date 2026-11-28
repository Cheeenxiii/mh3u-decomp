/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 aAppAreaBase_vf6(s32);
s32 aAppAreaBase_updateArea(s32);
s32 func_0058f470(s32, s32, s32);
extern s32 data_00c3b978;

void aGalleryDemo_vf6(s32 arg0) {
    func_0058f470(data_00c3b978, 1, 0);
    if (aAppAreaBase_vf6(arg0) == 0) {
        return;
    }
    aAppAreaBase_updateArea(arg0);
}
