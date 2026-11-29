/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 decRefCount(u8 *arg0);
void func_00477b74(s32 arg0);
extern s32 data_00b613a4;
extern P(void *) data_00ca8780;

typedef s32 VFnB(void **, u8 *);
void cAIUserProcessReference_dtor(u8 *self) {
    u8 *temp_r0;
    u8 *temp_r0_2;

    LDP(s32, self, 0) = &data_00b613a4;
    temp_r0 = LDP(u8, self, 8);
    if ((temp_r0 != NULL) && (decRefCount(temp_r0) == 0)) {
        VCALL(data_00ca8780, 0xB, VFnB)(data_00ca8780, LDP(u8, self, 8));
    }
    temp_r0_2 = LDP(u8, self, 4);
    if ((temp_r0_2 != NULL) && (decRefCount(temp_r0_2) == 0)) {
        VCALL(data_00ca8780, 0xB, VFnB)(data_00ca8780, LDP(u8, self, 4));
    }
    func_00477b74((s32) self);
}
