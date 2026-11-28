/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
s32 func_0057a154();
extern s32 data_00d8c410;

void release_0030d264(u8 *arg0, s32 arg1) {
    void **temp_r0;

    (*(s32 *)((u8 *)(arg0) + 0)) = arg1;
    if ((*(s32 *)((u8 *)(arg0) + 0x98)) != 0) {
        func_0057a154();
        (*(s32 *)((u8 *)(arg0) + 0x98)) = 0;
    }
    if ((*(s32 *)((u8 *)(arg0) + 0x9C)) != 0) {
        func_0057a154();
        (*(s32 *)((u8 *)(arg0) + 0x9C)) = 0;
    }
    temp_r0 = MtDTI_allocator(&data_00d8c410);
    (*(s32 (**)(void **, u8 *))((u8 *)(*temp_r0) + 0x2C))(temp_r0, arg0);
}
