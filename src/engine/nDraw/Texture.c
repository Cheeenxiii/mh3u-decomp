#include "types.h"

void **MtDTI_allocator(s32 *);
s32 func_0057a154();
extern s32 nDraw_Texture_DTI;

void nDraw_Texture_releaseResources(u8 *arg0) {
    void **temp_r0;
    void **temp_r0_3;
    u8 *temp_r0_2;

    temp_r0 = MtDTI_allocator(&nDraw_Texture_DTI);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, (*(s32 *)((u8 *)(arg0) + 0x48)));
    temp_r0_2 = (*(void **)((u8 *)(arg0) + 0x74));
    if (temp_r0_2 != NULL) {
        if ((*(s32 *)((u8 *)(temp_r0_2) + 0x18)) != 0) {
            func_0057a154();
            (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x74))) + 0x18)) = 0;
        }
        if ((*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x74))) + 0x1C)) != 0) {
            func_0057a154();
            (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x74))) + 0x1C)) = 0;
        }
        if ((*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x74))) + 0x20)) != 0) {
            func_0057a154();
            (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x74))) + 0x20)) = 0;
        }
        if ((*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x74))) + 0x24)) != 0) {
            func_0057a154();
            (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x74))) + 0x24)) = 0;
        }
        if ((*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x74))) + 0x28)) != 0) {
            func_0057a154();
            (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x74))) + 0x28)) = 0;
        }
        if ((*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x74))) + 0x2C)) != 0) {
            func_0057a154();
            (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x74))) + 0x2C)) = 0;
        }
        if ((*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x74))) + 0x30)) != 0) {
            func_0057a154();
            (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x74))) + 0x30)) = 0;
        }
        temp_r0_3 = MtDTI_allocator(&nDraw_Texture_DTI);
        (*(s32 (**)(void **, u8 *))((u8 *)(*temp_r0_3) + 0x2C))(temp_r0_3, (*(void **)((u8 *)(arg0) + 0x74)));
        (*(void **)((u8 *)(arg0) + 0x74)) = NULL;
    }
}
