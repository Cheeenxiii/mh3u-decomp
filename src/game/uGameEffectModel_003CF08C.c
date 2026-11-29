#include "types.h"
#include "ptr.h"

s32 updateRotationMatrix_003ceb20(u8 *);
s32 mulMatrix_003cedbc(u8 *);
s32 uEffect061_vf20();

void uGameEffectModel_vf20(u8 *arg0) {
    u8 temp_r0;

    uEffect061_vf20();
    temp_r0 = LD(u8, arg0, 0xD5C);
    switch (temp_r0) {
    case 2:
        updateRotationMatrix_003ceb20(arg0);
        return;
    case 1:
        mulMatrix_003cedbc(arg0);
        return;
    case 0:
        return;
    }
}
