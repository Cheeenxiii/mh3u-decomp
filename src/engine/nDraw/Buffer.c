#include "types.h"
#include "ptr.h"

void **MtDTI_allocator(s32 *);
extern s32 nDraw_Buffer_DTI;
typedef s32 VFnB(void **, s32);

void nDraw_Buffer_dtor(s32 arg0) {
    void **temp_r0;

    temp_r0 = MtDTI_allocator(&nDraw_Buffer_DTI);
    VCALL(temp_r0, 0xB, VFnB)(temp_r0, arg0);
}

void func_0057437c(s32 arg0) {

}
