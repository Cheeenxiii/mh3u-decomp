#include "types.h"

void **MtDTI_allocator(s32 *);
s32 collectItemIds(s32, s32);
extern s32 cGUIObject_vftable;
extern s32 cGUIObjMessage_vftable;
extern s32 data_00ca8924;
extern s32 cGUIObjMessage_DTI;

void cGUIObjMessage_dtor(u8 *arg0) {
    void **temp_r0;
    u8 *temp_r4;
    u8 *var_r0;
    void *temp_r1;

    (*(s32 **)((u8 *)(arg0) + 0)) = (s32 *)&cGUIObjMessage_vftable;
    collectItemIds(data_00ca8924, (s32)(arg0 + 0xBC));
    (*(s32 **)((u8 *)(arg0) + 0)) = (s32 *)&cGUIObject_vftable;
    var_r0 = (*(void **)((u8 *)(arg0) + 0x7C));
    if (var_r0 != NULL) {
        do {
            temp_r4 = (*(void **)((u8 *)(var_r0) + 0x80));
            if (var_r0 != NULL) {
                temp_r1 = *(void **)((u8 *)(var_r0) + 0);
                (*(s32 (**)(void *))((u8 *)(temp_r1) + 4))((void *)var_r0);
            }
            var_r0 = temp_r4;
        } while (var_r0 != NULL);
    }
    temp_r0 = MtDTI_allocator((s32 *)&cGUIObjMessage_DTI);
    (*(s32 (**)(void **, u8 *))((u8 *)(*temp_r0) + 0x2C))(temp_r0, arg0);
}
