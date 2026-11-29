#include "types.h"
#include "ptr.h"

void **MtDTI_allocator(s32 *);
s32 collectItemIds(s32, s32);
extern s32 cGUIObject_vftable;
extern s32 cGUIObjMessage_vftable;
extern s32 data_00ca8924;
extern s32 cGUIObjMessage_DTI;

typedef s32 FnField4(void *);
typedef s32 VFnB(void **, u8 *);
void cGUIObjMessage_dtor(u8 *arg0) {
    void **temp_r0;
    u8 *temp_r4;
    u8 *var_r0;
    void *temp_r1;

    LDP(s32, arg0, 0) = (s32 *)&cGUIObjMessage_vftable;
    collectItemIds(data_00ca8924, (s32)(arg0 + 0xBC));
    LDP(s32, arg0, 0) = (s32 *)&cGUIObject_vftable;
    var_r0 = LDP(void, arg0, 0x7C);
    if (var_r0 != NULL) {
        do {
            temp_r4 = LDP(void, var_r0, 0x80);
            if (var_r0 != NULL) {
                temp_r1 = LDP(void, var_r0, 0);
                CALL_FPTR(LD(FPTR(FnField4), temp_r1, 4))((void *)var_r0);
            }
            var_r0 = temp_r4;
        } while (var_r0 != NULL);
    }
    temp_r0 = MtDTI_allocator((s32 *)&cGUIObjMessage_DTI);
    VCALL(temp_r0, 0xB, VFnB)(temp_r0, arg0);
}
