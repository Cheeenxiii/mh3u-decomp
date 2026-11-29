/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uTVNoiseFilter.h"

/* name: destroy */

void **MtDTI_allocator(s32 *);
void func_0097e030(s32 arg0);
void uMultiFilter_dtor_008a3060(s32 **arg0);
extern s32 data_00b57204;
extern s32 uTVNoiseFilter_DTI;

void uTVNoiseFilter_dtor(uTVNoiseFilter *this) {
    s32 temp_r1;
    void **temp_r0;

    temp_r1 = *(s32 *)((u8 *)this + 0x64);
    *(s32 **)this = &data_00b57204;
    if (temp_r1 != 0) {
        func_0097e030(temp_r1);
        *(s32 *)((u8 *)this + 0x64) = 0;
    }
    if ((*(s32 *)((u8 *)this + 0x68)) != 0) {
        func_0097e030(*(s32 *)((u8 *)this + 0x68));
        *(s32 *)((u8 *)this + 0x68) = 0;
    }
    uMultiFilter_dtor_008a3060((s32 **)this);
    temp_r0 = MtDTI_allocator(&uTVNoiseFilter_DTI);
    (*(void (**)(void **, uTVNoiseFilter *))((u8 *)*temp_r0 + 0x2C))(temp_r0, this);
}
