#include "types.h"

void **MtDTI_allocator(s32 *);
extern s32 uEffect_DTI;

void func_00290e68(u8 *arg0) {
    void **temp_r0;

    if ((*(s32 *)((u8 *)(arg0) + 0x124)) != 0) {
        temp_r0 = MtDTI_allocator(&uEffect_DTI);
        (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, (*(s32 *)((u8 *)(arg0) + 0x124)));
        (*(s32 *)((u8 *)(arg0) + 0x124)) = 0;
        (*(s32 *)((u8 *)(arg0) + 0x128)) = 0;
        (*(s32 *)((u8 *)(arg0) + 0x12C)) = 0;
    }
}
