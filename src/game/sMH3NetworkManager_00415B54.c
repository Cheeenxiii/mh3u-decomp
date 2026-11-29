#include "types.h"
#include "ptr.h"

s32 updateButtonInput_00414b10(u8 *);
s32 sMH3NetworkManager_update(u8 *);

typedef s32 VFn7(void *);
void sMH3NetworkManager_vf7(u8 *arg0) {
    void **temp_r0;

    temp_r0 = LDP(void *, arg0, 0x14);
    if (temp_r0 != NULL) {
        VCALL(temp_r0, 0x7, VFn7)(temp_r0);
        sMH3NetworkManager_update(arg0);
        updateButtonInput_00414b10(arg0);
    }
}
