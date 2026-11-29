#include "types.h"
#include "game/uEm019.h"

void **MtDTI_allocator(s32 *);
s32 func_0097e030(s32 arg0);
s32 uEnemy_dtor_00858fe8(s32 **);
extern s32 data_00b654e4;
extern s32 uEm019_DTI;

/* name: uEm019_dtor */
void uEm019_dtor(s32 **arg0) {
    u32 i;
    s32 temp;
    void **dti;

    *arg0 = &data_00b654e4;
    for (i = 0; i < 0x40U; i++) {
        if (*(s32 *)((u8 *)arg0 + i * 4 + 0x1FB0) != 0) {
            func_0097e030(*(s32 *)((u8 *)arg0 + i * 4 + 0x1FB0));
            *(s32 *)((u8 *)arg0 + i * 4 + 0x1FB0) = 0;
        }
    }
    for (i = 0; i < 4U; i++) {
        if (*(s32 *)((u8 *)arg0 + i * 4 + 0x20B0) != 0) {
            func_0097e030(*(s32 *)((u8 *)arg0 + i * 4 + 0x20B0));
            *(s32 *)((u8 *)arg0 + i * 4 + 0x20B0) = 0;
        }
    }
    if (*(s32 *)((u8 *)arg0 + 0x1FAC) != 0) {
        func_0097e030(*(s32 *)((u8 *)arg0 + 0x1FAC));
        *(s32 *)((u8 *)arg0 + 0x1FAC) = 0;
    }
    temp = uEnemy_dtor_00858fe8(arg0);
    dti = MtDTI_allocator(&uEm019_DTI);
    (*(s32 (**)(void **, s32))((u8 *)(*dti) + 0x2C))(dti, temp);
}
