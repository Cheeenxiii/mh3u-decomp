/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 MtNetObject_dtor_0022d3f8(u8 *);
s32 func_0022d080(u8 *);
s32 func_0022d420();
s32 release_0022d104(u8 *);
extern s32 data_00b60b5c;

void MtCtrPhysicalAllocator_vf16(u8 *arg0) {
    s32 var_r4;
    void **temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r6;
    u8 *temp_r7;

    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b60b5c;
    func_0022d080(arg0);
    var_r4 = 0;
    do {
        temp_r6 = arg0 + (var_r4 * 4);
        temp_r7 = (*(void **)((u8 *)(temp_r6) + 0x28));
        if (temp_r7 != NULL) {
            func_0022d080(arg0);
            (*(s32 *)((u8 *)(temp_r7) + 0x2C)) = 3;
            temp_r0 = (*(void ***)((u8 *)(arg0) + 0x24));
            if (temp_r0 != NULL) {
                (*(s32 (**)(void **, u8 *))((u8 *)(*temp_r0) + 0x14))(temp_r0, temp_r7);
            }
            release_0022d104(arg0);
            temp_r0_2 = (*(void **)((u8 *)(temp_r6) + 0x28));
            if (temp_r0_2 != NULL) {
                (*(s32 (**)())((u8 *)((*(void **)((u8 *)(temp_r0_2) + 0))) + 4))();
                (*(void **)((u8 *)(temp_r6) + 0x28)) = NULL;
            }
        }
        var_r4 += 1;
    } while (var_r4 < 8);
    release_0022d104(arg0);
    MtNetObject_dtor_0022d3f8(arg0);
    func_0022d420();
}
