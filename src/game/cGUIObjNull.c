#include "types.h"

void **MtDTI_allocator(s32 *);
extern s32 cGUIObjNull_DTI;
extern s32 cGUIObject_vftable;

void cGUIObjNull_dtor(u8 *arg0) {
    void **temp_r0;
    u8 *temp_r4;
    u8 *var_r0;

    var_r0 = (*(void **)((u8 *)(arg0) + 0x7C));
    (*(s32 **)((u8 *)(arg0) + 0)) = &cGUIObject_vftable;
    if (var_r0 != NULL) {
        do {
            temp_r4 = (*(void **)((u8 *)(var_r0) + 0x80));
            if (var_r0 != NULL) {
                (*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(var_r0) + 0))) + 4))(var_r0);
            }
            var_r0 = temp_r4;
        } while (var_r0 != NULL);
    }
    temp_r0 = MtDTI_allocator(&cGUIObjNull_DTI);
    (*(s32 (**)(void **, u8 *))((u8 *)(*temp_r0) + 0x2C))(temp_r0, arg0);
}
