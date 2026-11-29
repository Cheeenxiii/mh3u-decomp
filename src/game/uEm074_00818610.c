#include "game/uEm074.h"
#include "ptr.h"
#include "types.h"

void **MtDTI_allocator(s32 *);
s32 func_0097e030(s32);
s32 uEnemy_dtor_00858fe8(u8 *);
extern s32 data_00b6747c;
extern s32 uEm074_DTI;

/* destructor */
typedef s32 VFnB(void **, s32);
void uEm074_dtor(u8 *arg0) {
    u32 i;
    s32 val;
    u8 *p;
    s32 ret;
    void **dti;

    (*(s32 **)arg0) = &data_00b6747c;
    for (i = 0; i < 0x20; i++) {
        p = arg0 + (i * 4) + 0x1C00 + 0x274;
        val = *(s32 *)p;
        if (val != 0) {
            func_0097e030(val);
            *(s32 *)p = 0;
        }
    }
    for (i = 0; i < 4; i++) {
        p = arg0 + (i * 4) + 0x1C00 + 0x2F4;
        val = *(s32 *)p;
        if (val != 0) {
            func_0097e030(val);
            *(s32 *)p = 0;
        }
    }
    val = *(s32 *)(arg0 + 0x2098);
    if (val != 0) {
        func_0097e030(val);
        *(s32 *)(arg0 + 0x2098) = 0;
    }
    ret = uEnemy_dtor_00858fe8(arg0);
    dti = MtDTI_allocator(&uEm074_DTI);
    VCALL(dti, 0xB, VFnB)(dti, ret);
}
