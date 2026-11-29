/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uEm046.h"

void **MtDTI_allocator(s32 *);
s32 func_0097e030(s32);
s32 uEnemy_dtor_00858fe8(u8 *);
extern s32 data_00b66c8c;
extern s32 uEm046_DTI;

void uEm046_dtor(u8 *this) {
    s32 i;
    s32 temp;
    u8 *p;

    i = 0;
    *(s32 **)this = &data_00b66c8c;
    do {
        p = this + i * 4 + 0x1EF8;
        if (*(s32 *)p != 0) {
            func_0097e030(*(s32 *)p);
            *(s32 *)p = 0;
        }
        i = i + 1;
    } while (i < 0x3C);

    i = 0;
    do {
        p = this + i * 4 + 0x1FE8;
        if (*(s32 *)p != 0) {
            func_0097e030(*(s32 *)p);
            *(s32 *)p = 0;
        }
        i = i + 1;
    } while (i < 4);

    if (*(s32 *)(this + 0x2080) != 0) {
        func_0097e030(*(s32 *)(this + 0x2080));
        *(s32 *)(this + 0x2080) = 0;
    }

    temp = uEnemy_dtor_00858fe8(this);
    p = (u8 *)MtDTI_allocator(&uEm046_DTI);
    (*(s32 (**)(u8 *, s32))(*(u8 **)p + 0x2C))(p, temp);
}
