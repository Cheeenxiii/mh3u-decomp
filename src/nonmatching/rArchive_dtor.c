/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/rArchive.h"

void **MtDTI_allocator(s32 *);
s32 cResource_dtor_0097e108(u8 *);
s32 func_0097e030(s32);
extern s32 data_00b689c4;
extern s32 rArchive_DTI;

void rArchive_dtor(u8 *arg0) {
    s32 temp_r4;
    u32 var_r4;
    void **temp_r0;
    void **temp_r0_2;

    var_r4 = 0;
    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b689c4;
    if ((u32) (*(u32 *)((u8 *)(arg0) + 0x64)) > 0U) {
        do {
            if (*((s32 *)(*(s32 *)((u8 *)(arg0) + 0x60) + (var_r4 * 4))) != 0) {
                func_0097e030(*((s32 *)(*(s32 *)((u8 *)(arg0) + 0x60) + (var_r4 * 4))));
                *((s32 *)(*(s32 *)((u8 *)(arg0) + 0x60) + (var_r4 * 4))) = 0;
            }
            var_r4 += 1;
        } while ((u32) (*(u32 *)((u8 *)(arg0) + 0x64)) > var_r4);
    }
    temp_r0 = MtDTI_allocator(&rArchive_DTI);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, (*(s32 *)((u8 *)(arg0) + 0x60)));
    (*(s32 *)((u8 *)(arg0) + 0x60)) = 0;
    (*(u32 *)((u8 *)(arg0) + 0x64)) = 0U;
    (*(s32 *)((u8 *)(arg0) + 0x68)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x6C)) = 0;
    (*(s8 *)((u8 *)(arg0) + 0x70)) = 0;
    temp_r4 = cResource_dtor_0097e108(arg0);
    temp_r0_2 = MtDTI_allocator(&rArchive_DTI);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0_2) + 0x2C))(temp_r0_2, temp_r4);
}
