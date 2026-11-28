/* Not matching yet: equivalent code, a few instructions differ. */
/* name: setEffect */
#include "types.h"

s32 func_00528820(s32 arg0, u32 arg1);
s32 func_00a2e6d8(u8 *arg0);
extern s32 data_00c406a0;

void func_00474d78(u8 *arg0) {
    void *obj;

    if (*(void **)(arg0 + 0x1E8) != NULL) {
        if (func_00a2e6d8(*(u8 **)(arg0 + 0x1E8)) != 0) {
            if (*(void **)(arg0 + 0x1E8) != NULL && func_00a2e6d8(*(u8 **)(arg0 + 0x1E8)) != 0) {
                (*(void (**)())(*(u32 *)(*(u32 *)(arg0 + 0x1E8)) + 0x40))();
            }
        }
        *(void **)(arg0 + 0x1E8) = NULL;
    }
    obj = (void *)func_00528820(data_00c406a0, 6);
    if (obj == NULL) {
        return;
    }
    *(void **)(arg0 + 0x1E8) = (*(void *(**)(void *, s32, u8))((u8 *)(*(u32 *)obj) + 0x28))(obj, 0x45, *(u8 *)(arg0 + 0x1F9));
}
