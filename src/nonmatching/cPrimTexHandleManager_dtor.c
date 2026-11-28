/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
extern s32 cPrimTexHandleManager_DTI;
extern s32 cPrimTexHandleManager_vftable;

void cPrimTexHandleManager_dtor(u8 *arg0) {
    void **temp_r0;
    void **temp_r0_2;

    (*(s32 **)((u8 *)(arg0) + 0)) = &cPrimTexHandleManager_vftable;
    if ((*(s32 *)((u8 *)(arg0) + 4)) != 0) {
        temp_r0 = MtDTI_allocator(&cPrimTexHandleManager_DTI);
        (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, (*(s32 *)((u8 *)(arg0) + 4)));
        (*(s32 *)((u8 *)(arg0) + 4)) = 0;
    }
    temp_r0_2 = MtDTI_allocator(&cPrimTexHandleManager_DTI);
    (*(s32 (**)(void **, u8 *))((u8 *)(*temp_r0_2) + 0x2C))(temp_r0_2, arg0);
}
