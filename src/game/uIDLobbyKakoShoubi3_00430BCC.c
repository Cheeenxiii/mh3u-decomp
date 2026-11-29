#include "types.h"
#include "ptr.h"

s32 func_00323098(void **, s32, s32);
s32 strlen_00105564();
extern P(void *) data_00c406a0;

typedef s32 VFn23(void **, s32, s32);
typedef s32 VFn17(void **);
void uIDLobbyKakoShoubi3_releaseObjects(u8 *arg0_in) { u8 * arg0 = arg0_in;
    s32 temp_r0;
    s32 temp_r0_2;
    void **temp_r4;
    void **temp_r5;

    temp_r5 = LDP(void *, arg0, 0x1EC);
    if (temp_r5 != NULL) {
        temp_r0 = VCALL(data_00c406a0, 0x23, VFn23)(data_00c406a0, 0x67, 0x44);
        if (temp_r0 == 0) {
            VCALL(temp_r5, 0x17, VFn17)(temp_r5);
        } else {
            func_00323098(temp_r5, temp_r0, strlen_00105564());
        }
    }
    temp_r4 = LDP(void *, arg0, 0x1F0);
    if (temp_r4 != NULL) {
        temp_r0_2 = VCALL(data_00c406a0, 0x23, VFn23)(data_00c406a0, 0x67, 0x45);
        if (temp_r0_2 != 0) {
            func_00323098(temp_r4, temp_r0_2, strlen_00105564());
            return;
        }
        VCALL(temp_r4, 0x17, VFn17)(temp_r4);
    }
}
