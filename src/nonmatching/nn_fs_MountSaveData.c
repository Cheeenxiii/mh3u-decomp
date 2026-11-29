/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u32 func_00108b80(s32, void **);
u32 func_004e1fd0(void ***, s32);
extern s32 data_00ca8de8;

u32 nn_fs_MountSaveData(s32 arg0) {
    void **sp0;
    u32 temp_r0;
    u32 var_r0;

    if ((*(void ***)((u8 *)(&data_00ca8de8) + 8)) != NULL) {
        var_r0 = 0xC92044E7;
        /* Duplicate return node #2. Try simplifying control flow for better match */
        return var_r0;
    }
    var_r0 = func_004e1fd0(&sp0, 4);
    if ((var_r0 >> 0x1F) == 0) {
        temp_r0 = func_00108b80(arg0, sp0);
        if ((temp_r0 >> 0x1F) == 0) {
            (*(void ***)((u8 *)(&data_00ca8de8) + 8)) = sp0;
            var_r0 = 0;
            /* Duplicate return node #2. Try simplifying control flow for better match */
            return var_r0;
        }
        (*(s32 (**)())((u8 *)(*sp0) + 0x28))();
        return temp_r0;
    }
    return var_r0;
}
