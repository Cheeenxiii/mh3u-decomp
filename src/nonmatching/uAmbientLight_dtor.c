/* Not matching yet: equivalent code, a few instructions differ. */
/* name: destroy */
#include "types.h"

void **MtDTI_allocator(s32 *);
s32 removeElement_0063be7c(s32, u8 *);
void func_0097e030(s32);
extern s32 data_00b535d8;
extern s32 data_00b679bc;
extern s32 data_00ca8984;
extern s32 data_00d8c050;

void uAmbientLight_dtor(u8 *arg0) {
    void **temp_r0;

    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b535d8;
    if ((*(s32 *)((u8 *)(arg0) + 0xE4)) != 0) {
        func_0097e030(*(s32 *)((u8 *)(arg0) + 0xE4));
        (*(s32 *)((u8 *)(arg0) + 0xE4)) = 0;
    }
    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b679bc;
    removeElement_0063be7c(data_00ca8984, arg0);
    if ((*(s32 *)((u8 *)(arg0) + 0xD8)) != 0) {
        func_0097e030(*(s32 *)((u8 *)(arg0) + 0xD8));
        (*(s32 *)((u8 *)(arg0) + 0xD8)) = 0;
    }
    temp_r0 = MtDTI_allocator(&data_00d8c050);
    (*(s32 (**)(void **, u8 *))((u8 *)(*temp_r0) + 0x2C))(temp_r0, arg0);
}
