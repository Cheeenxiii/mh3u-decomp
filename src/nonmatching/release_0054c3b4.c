/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
s32 func_0057a154();
s32 removeElement_0063be7c(s32, u8 *);
extern s32 data_00ca8984;
extern s32 data_00d8bed0;

void release_0054c3b4(u8 *arg0, s32 arg1) {
    void **temp_r0;

    (*(s32 *)((u8 *)(arg0) + 0)) = arg1;
    removeElement_0063be7c(data_00ca8984, arg0);
    if ((*(s32 *)((u8 *)(arg0) + 0x39C)) != 0) {
        func_0057a154();
        (*(s32 *)((u8 *)(arg0) + 0x39C)) = 0;
    }
    if ((*(s32 *)((u8 *)(arg0) + 0x3A0)) != 0) {
        func_0057a154();
        (*(s32 *)((u8 *)(arg0) + 0x3A0)) = 0;
    }
    temp_r0 = MtDTI_allocator(&data_00d8bed0);
    (*(s32 (**)(void **, u8 *))((u8 *)(*temp_r0) + 0x2C))(temp_r0, arg0);
}
