/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 updateButtonInput_00414b10(u8 *);
s32 sMH3NetworkManager_update(u8 *);

void sMH3NetworkManager_vf7(u8 *arg0) {
    void **temp_r0;

    temp_r0 = (*(void ***)((u8 *)(arg0) + 0x14));
    if (temp_r0 != NULL) {
        (*(s32 (**)())((u8 *)(*temp_r0) + 0x1C))();
        sMH3NetworkManager_update(arg0);
        updateButtonInput_00414b10(arg0);
    }
}
