/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_009412dc(s32, s32);
s32 func_00941ed4(u8 *);
s32 nNetwork_nSharedMemory_Object_dtor_00942088(u8 *);

void func_002d9ac4(u8 *arg0, s32 arg1) {
    void **temp_r0;
    u8 *temp_r5;

    (*(s32 *)((u8 *)(arg0) + 0x8BC)) = (s32) (arg1 + 0x6C);
    (*(s32 *)((u8 *)(arg0) + 0)) = arg1;
    (*(s32 *)((u8 *)(arg0) + 0x60)) = (s32) (arg1 + 0x54);
    func_00941ed4(arg0);
    temp_r5 = arg0 + 0x800;
    if ((*(s32 *)((u8 *)(arg0) + 0x924)) != 0) {
        func_009412dc((s32) arg0, 0);
        temp_r0 = (*(void ***)((u8 *)(temp_r5) + 0x124));
        if (temp_r0 != NULL) {
            (*(s32 (**)())((u8 *)(*temp_r0) + 4))();
        }
        (*(s32 *)((u8 *)(arg0) + 0x924)) = 0;
    }
    (*(s32 *)((u8 *)(arg0) + 0x938)) = 0;
    nNetwork_nSharedMemory_Object_dtor_00942088(arg0);
}
