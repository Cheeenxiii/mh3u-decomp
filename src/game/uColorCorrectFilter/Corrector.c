#include "types.h"
#include "ptr.h"

void **MtDTI_allocator(s32 *);
extern s32 uColorCorrectFilter_Corrector_DTI;
typedef s32 VFnB(void **, s32);

void uColorCorrectFilter_Corrector_dtor(s32 arg0) {
    void **temp_r0;

    temp_r0 = MtDTI_allocator(&uColorCorrectFilter_Corrector_DTI);
    VCALL(temp_r0, 0xB, VFnB)(temp_r0, arg0);
}

void func_004293dc(void) {

}
