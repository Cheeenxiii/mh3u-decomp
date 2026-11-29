/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uAppBloomFilter.h"

s32 func_00a345ec(s32);
s32 isBelowThreshold(s32);
s32 uAppBloomFilter_setBloomParam(u8 *, u8 *);
void uAppBloomFilter_updateIntensity(u8 *, f32);
s32 uGeometry2Collider_cNodeGeometryInfo_vf6(u8 *);
extern s32 data_00c3b9cc;
extern s32 data_00c42554;

/* name: updateBloomFilter */
void uAppBloomFilter_vf6(uAppBloomFilter *this) {
    s32 var_r0;
    u8 *var_r1;

    var_r0 = func_00a345ec(data_00c42554) != 0 &&
             isBelowThreshold(data_00c3b9cc) != 0;
    (*(s8 *)((u8 *)this + 0x17C)) = var_r0;

    if (var_r0 == 1) {
        uAppBloomFilter_updateIntensity((u8 *)this, this->base.base.base.mDeltaTime);
        this->base.mBlurCount = *(u32 *)((u8 *)this + 0x1BC);
        var_r1 = (u8 *)this + 0x1A8;
    } else {
        uAppBloomFilter_updateIntensity((u8 *)this, this->base.base.base.mDeltaTime);
        this->base.mBlurCount = *(u32 *)((u8 *)this + 0x19C);
        var_r1 = (u8 *)this + 0x188;
    }

    uAppBloomFilter_setBloomParam((u8 *)this, var_r1);
    uGeometry2Collider_cNodeGeometryInfo_vf6((u8 *)this);
}
