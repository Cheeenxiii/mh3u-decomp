/* Not matching yet: equivalent code, a few instructions differ. */
/* name: createInstance */
#include "types.h"

void **MtDTI_allocator(s32 *);
void *func_00974308(void *);
extern s32 data_00b565f4;
extern s32 uIDLobbyShoNew_DTI;

void uIDLobbyShoNew_createInstance(void) {
    void **temp_r0;
    s32 **temp_r0_2;
    s32 *temp_r4;
    s32 temp_r2;
    s32 var_r2;
    u32 var_r1;

    temp_r0 = MtDTI_allocator(&uIDLobbyShoNew_DTI);
    if ((*(s32 (**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0x218, 0x10, (*(s32 *)((u8 *)(&uIDLobbyShoNew_DTI) + 0x1C))) != 0) {
        temp_r0_2 = func_00974308(temp_r0);
        var_r2 = 0;
        *temp_r0_2 = &data_00b565f4;
        var_r1 = 0;
        do {
            temp_r2 = var_r2 + 1;
            var_r1 += 2;
            temp_r4 = (s32 *)((u8 *)temp_r0_2 + var_r2 * 4);
            *(s32 *)((u8 *)temp_r0_2 + var_r2 * 4 + 0x1E8) = 0;
            var_r2 = temp_r2 + 1;
            *(s32 *)((u8 *)temp_r4 + 0x1E8) = 0;
        } while (var_r1 < 0xAU);
    }
}
