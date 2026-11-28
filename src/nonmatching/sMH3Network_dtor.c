/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
s32 clearMatchingFlags();
s32 sNetwork_dtor_009736d4(u8 *);
extern s32 data_00b4fd54;
extern u8 *data_00c179f8;
extern s32 sMH3Network_DTI;

void sMH3Network_dtor(u8 *arg0) {
    s32 temp_r4;
    void **temp_r0;

    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b4fd54;
    if (((*(void ***)((u8 *)(arg0) + 0x1CC)) != NULL) && (((*(s32 *)((u8 *)(data_00c179f8) + 0x60)) == 0) || (clearMatchingFlags(), ((*(void ***)((u8 *)(arg0) + 0x1CC)) != NULL)))) {
        (*(s32 (**)())((u8 *)(*(*(void ***)((u8 *)(arg0) + 0x1CC))) + 4))();
        (*(void ***)((u8 *)(arg0) + 0x1CC)) = NULL;
    }
    temp_r4 = sNetwork_dtor_009736d4(arg0);
    temp_r0 = MtDTI_allocator(&sMH3Network_DTI);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, temp_r4);
}
