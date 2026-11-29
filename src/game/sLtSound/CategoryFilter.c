#include "types.h"
#include "ptr.h"

void **MtDTI_allocator(s32 *);
extern s32 sLtSound_CategoryFilter_DTI;
typedef s32 VFnB(void **, s32);

void sLtSound_CategoryFilter_vf1(s32 arg0) {
    void **temp_r0;

    temp_r0 = MtDTI_allocator(&sLtSound_CategoryFilter_DTI);
    VCALL(temp_r0, 0xB, VFnB)(temp_r0, arg0);
}

void func_00964354(void) {

}

void func_00964358(u8 *self) {

}

void func_0096435c(u8 *self) {

}

void func_00964360(void)
{
}
