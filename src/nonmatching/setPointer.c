/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
extern s32 data_00d69b08;
extern s32 data_00d93400;

void setPointer(u8 *arg0, s32 arg1) {
    void **temp_r0;
    s32 temp;
    void *vt;

    *(s32 *)arg0 = arg1;
    temp = *(s32 *)(arg0 + 4);
    if (temp != 0) {
        vt = *(void **)((u8 *)(*(*(void ***)((u8 *)(&data_00d69b08) + 0x14))) + 0x2C);
        (*(s32 (**)())vt)();
        *(s32 *)(arg0 + 4) = 0;
    }
    temp_r0 = MtDTI_allocator(&data_00d93400);
    (*(s32 (**)(void **, u8 *))((u8 *)(*temp_r0) + 0x2C))(temp_r0, arg0);
}
