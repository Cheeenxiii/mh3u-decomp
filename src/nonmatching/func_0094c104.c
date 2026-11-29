/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void MtNetRanking_updateConnect(u8 *arg0);
void func_003e90dc(u8 *self, s32 arg1, f32 farg0);
void func_003e926c(u8 *arg0);
void func_0094c104(u8 *arg0) {
    u8 *temp_r0;

    temp_r0 = LDP(u8, arg0, 0x860);
    if (temp_r0 != NULL) {
        MtNetRanking_updateConnect(temp_r0);
    }
    if (LD(u8, arg0, 0x8C4) != 0) {
        func_003e90dc(arg0 + 4, 0, 0.0f);
    }
    func_003e926c(arg0 + 4);
}
