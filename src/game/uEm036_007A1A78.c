/* name: destroy */
#include "types.h"
#include "ptr.h"
#include "game/uEm036.h"

void **MtDTI_allocator(s32 *);
void func_0097e030(s32 arg0);
s32 uEnemy_dtor_00858fe8(u8 *);
extern s32 data_00b66744;
extern s32 uEm036_DTI;

typedef s32 VFnB(void **, s32);
void uEm036_dtor(uEm036 *this) {
    s32 temp_r4;
    void **temp_r0;
    s32 *p;

    *(s32 **)this = &data_00b66744;
    p = (s32 *)((u8 *)this + 0x1E80);
    if (*p != 0) {
        func_0097e030(*p);
        *p = 0;
    }
    p = (s32 *)((u8 *)this + 0x1E84);
    if (*p != 0) {
        func_0097e030(*p);
        *p = 0;
    }
    p = (s32 *)((u8 *)this + 0x1E88);
    if (*p != 0) {
        func_0097e030(*p);
        *p = 0;
    }
    p = (s32 *)((u8 *)this + 0x1E8C);
    if (*p != 0) {
        func_0097e030(*p);
        *p = 0;
    }
    temp_r4 = uEnemy_dtor_00858fe8((u8 *)this);
    temp_r0 = MtDTI_allocator(&uEm036_DTI);
    VCALL(temp_r0, 0xB, VFnB)(temp_r0, temp_r4);
}
