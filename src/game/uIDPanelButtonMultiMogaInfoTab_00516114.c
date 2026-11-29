#include "types.h"
#include "ptr.h"

s32 uIDPanel_vf54();

typedef s32 VFn16(void *);
void uIDPanelButtonMultiMogaInfoTab_vf54(s32 arg0) {
    s32 var_r4;
    void **temp_r0;

    uIDPanel_vf54();
    var_r4 = 0;
    do {
        temp_r0 = LDP(void *, arg0 + (var_r4 * 4), 0x524);
        if (temp_r0 != NULL) {
            VCALL(temp_r0, 0x16, VFn16)(temp_r0);
        }
        var_r4 += 1;
    } while (var_r4 < 0x10);
}
