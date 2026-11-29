#include "types.h"
#include "ptr.h"

void **MtDTI_allocator(s32 *);
extern s32 cGUIObjNull_DTI;
extern s32 cGUIObject_vftable;

typedef s32 VFn1(u8 *);
typedef s32 VFnB(void **, u8 *);
void cGUIObjNull_dtor(u8 *arg0) {
    void **temp_r0;
    u8 *temp_r4;
    u8 *var_r0;

    var_r0 = LDP(void, arg0, 0x7C);
    LDP(s32, arg0, 0) = &cGUIObject_vftable;
    if (var_r0 != NULL) {
        do {
            temp_r4 = LDP(void, var_r0, 0x80);
            if (var_r0 != NULL) {
                VCALL(var_r0, 0x1, VFn1)(var_r0);
            }
            var_r0 = temp_r4;
        } while (var_r0 != NULL);
    }
    temp_r0 = MtDTI_allocator(&cGUIObjNull_DTI);
    VCALL(temp_r0, 0xB, VFnB)(temp_r0, arg0);
}
