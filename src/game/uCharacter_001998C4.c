/* name: vf4 */
#include "types.h"
#include "game/uCharacter.h"

void * MtPropertyList_dtor_0031a0b0(void *);
void func_0031a060(void *);
void uModel_vf4(void *, void *);

void uCharacter_vf4(uCharacter *self, void *arg1) {
    u8 sp0[0xc];

    func_0031a060(sp0);
    uModel_vf4(self, sp0);
    uModel_vf4(self, arg1);
    MtPropertyList_dtor_0031a0b0(sp0);
}
