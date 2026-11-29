#include "types.h"

f32 MtMath_sinF(f32 farg0);
void uEm041_setScale(u8 *arg0, f32 farg0) {
    (*(f32 *)((u8 *)(arg0) + 0x28)) = farg0;
    (*(f32 *)((u8 *)(arg0) + 0x34)) = MtMath_sinF(farg0 * 0.017453294f);
}
