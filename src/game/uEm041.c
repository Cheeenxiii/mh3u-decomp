#include "types.h"

f32 MtMath_sinF(f32 farg0);
void uEm041_updateScale(u8 *arg0, f32 farg0);
void uEm041_updateScale_0016b6a4(u8 *arg0, f32 farg0) {
    (*(f32 *)((u8 *)(arg0) + 0x24)) = farg0;
    (*(f32 *)((u8 *)(arg0) + 0x30)) = MtMath_sinF((90.0f - farg0) * 0.017453294f);
    if ((*(f32 *)((u8 *)((arg0 + 0x20)) + 4)) < (*(f32 *)((u8 *)(arg0) + 0x20))) {
        uEm041_updateScale(arg0, farg0);
    }
}
