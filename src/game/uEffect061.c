#include "types.h"

s32 isFlagSet_0085ab14(s32);
s32 updateTimer_0085dd5c();
s32 uModel_vf9(s32);

void uEffect061_createProperty(u8 *self) {

}

void uEffect061_vf9(s32 arg0) {
    updateTimer_0085dd5c();
    if (isFlagSet_0085ab14(arg0) == 0) {
        uModel_vf9(arg0);
    }
}
