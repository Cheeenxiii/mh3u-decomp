#include "types.h"

void **MtDTI_allocator(s32 *);
extern s32 nAI_EnumObject_DTI;

void func_0051a628(u8 *self, s32 *arg1) {
    *arg1 = 0;
}

void nAI_EnumObject_dtor(s32 arg0) {
    void **temp_r0;

    temp_r0 = MtDTI_allocator(&nAI_EnumObject_DTI);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, arg0);
}
