/* Not matching yet: equivalent code, a few instructions differ. */
/* name: remove */
#include "types.h"

void **MtDTI_allocator(s32 *);
s32 decRefCount();
extern void **data_00ca8780;
extern s32 data_00d8ae8c;

void remove(u8 *arg0, s32 arg1) {
    void **temp_r0;
    void **temp_r0_2;
    s32 *temp_r5;
    s32 (*fn)(void **);

    (*(s32 *)((u8 *)(arg0) + 0)) = arg1;
    temp_r0 = (*(void ***)((u8 *)(arg0) + 0xC));
    if (temp_r0 != NULL) {
        fn = *(s32 (**)(void **))((u8 *)(*temp_r0) + 4);
        fn(temp_r0);
    }
    (*(void ***)((u8 *)(arg0) + 0xC)) = NULL;
    temp_r5 = (s32 *)((u8 *)(arg0) + 4);
    if ((*temp_r5 != 0) && (decRefCount() == 0)) {
        (*(s32 (**)(void **, s32))((u8 *)(*data_00ca8780) + 0x2C))(data_00ca8780, *temp_r5);
    }
    temp_r0_2 = MtDTI_allocator(&data_00d8ae8c);
    (*(s32 (**)(void **, u8 *))((u8 *)(*temp_r0_2) + 0x2C))(temp_r0_2, arg0);
}
