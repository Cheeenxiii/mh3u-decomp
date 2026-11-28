#include "types.h"

void **MtDTI_allocator(s32 *);
s32 func_002c9ba0(void **, void **);
extern s32 cQuestDownload_DTI;
extern s32 cQuestDownload_vftable;

void cQuestDownload_dtor(u8 *arg0) {
    void **temp_r0;
    void **temp_r0_2;
    void **temp_r0_3;
    void **temp_r0_4;

    temp_r0 = (*(void ***)((u8 *)(arg0) + 0xC));
    (*(s32 **)((u8 *)(arg0) + 0)) = (s32 *)&cQuestDownload_vftable;
    (*(s32 *)((u8 *)(arg0) + 4)) = 0;
    (*(s32 *)((u8 *)(arg0) + 8)) = 0;
    if (temp_r0 != NULL) {
        func_002c9ba0(temp_r0, (*(void ***)((u8 *)(arg0) + 0x10)));
        temp_r0_2 = (*(void ***)((u8 *)(arg0) + 0xC));
        if (temp_r0_2 != NULL) {
            (*(s32 (**)(void **))((u8 *)(*temp_r0_2) + 4))(temp_r0_2);
        }
        temp_r0_3 = (*(void ***)((u8 *)(arg0) + 0x10));
        if (temp_r0_3 != NULL) {
            (*(s32 (**)(void **))((u8 *)(*temp_r0_3) + 4))(temp_r0_3);
        }
    }
    (*(void ***)((u8 *)(arg0) + 0xC)) = NULL;
    (*(void ***)((u8 *)(arg0) + 0x10)) = NULL;
    temp_r0_4 = MtDTI_allocator(&cQuestDownload_DTI);
    (*(s32 (**)(void **, u8 *))((u8 *)(*temp_r0_4) + 0x2C))(temp_r0_4, arg0);
}
