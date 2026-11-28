/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
s32 release_002caae4(u8 *);
s32 func_003e93c4(u8 *);
s32 func_0094badc();
extern s32 data_00d944f8;

void func_0094c17c(u8 *arg0, s32 arg1) {
    s32 temp_r4;
    void **temp_r0;

    (*(s32 *)((u8 *)(arg0) + 0)) = arg1;
    (*(s32 *)((u8 *)(arg0) + 4)) = (s32) (arg1 + 0x20);
    func_0094badc();
    func_003e93c4(arg0 + 4);
    temp_r4 = release_002caae4(arg0 + 4) - 4;
    temp_r0 = MtDTI_allocator(&data_00d944f8);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, temp_r4);
}
