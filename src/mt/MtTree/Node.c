#include "types.h"
#include "ptr.h"
#include "mt/MtTree/Node.h"

void **MtDTI_allocator(s32 *);
extern s32 MtTree_Node_DTI;
extern s32 data_00b740c4;

typedef s32 VFnB(void **, u8 *);
void MtTree_Node_dtor(u8 *arg0) {
    void **temp_r0;
    void **temp_r0_2;
    void **temp_r0_3;
    void **temp_r0_4;
    void **vtable;
    u8 flag;

    flag = arg0[0x18];
    (*(s32 **)(arg0)) = &data_00b740c4;
    if ((flag != 0) && (temp_r0 = (*(void **)(arg0 + 4)), (temp_r0 != NULL))) {
        vtable = *temp_r0;
        ((void (*)(void **))(vtable[1]))(temp_r0);
        (*(void **)(arg0 + 4)) = NULL;
    }
    if (((*(u8 *)(arg0 + 0x1A)) != 0) && (temp_r0_2 = (*(void **)(arg0 + 8)), (temp_r0_2 != NULL))) {
        vtable = *temp_r0_2;
        ((void (*)(void **))(vtable[1]))(temp_r0_2);
        (*(void **)(arg0 + 8)) = NULL;
    }
    if (((*(u8 *)(arg0 + 0x19)) != 0) && (temp_r0_3 = (*(void **)(arg0 + 0x14)), (temp_r0_3 != NULL))) {
        vtable = *temp_r0_3;
        ((void (*)(void **))(vtable[1]))(temp_r0_3);
        (*(void **)(arg0 + 0x14)) = NULL;
    }
    temp_r0_4 = MtDTI_allocator(&MtTree_Node_DTI);
    VCALL(temp_r0_4, 0xB, VFnB)(temp_r0_4, arg0);
}

u8 *MtTree_Node_dtor_005abf48(u8 *arg0) {
    void **temp_r0;
    void **temp_r0_2;
    void **temp_r0_3;
    void **vt;

    LDP(s32, arg0, 0) = &data_00b740c4;
    if ((LD(u8, arg0, 0x18) != 0) && (temp_r0 = LDP(void *, arg0, 4), (temp_r0 != NULL))) {
        vt = *temp_r0;
        ((void (*)(void *))vt[1])(temp_r0);
        LDP(void *, arg0, 4) = NULL;
    }
    if ((LD(u8, arg0, 0x1A) != 0) && (temp_r0_2 = LDP(void *, arg0, 8), (temp_r0_2 != NULL))) {
        vt = *temp_r0_2;
        ((void (*)(void *))vt[1])(temp_r0_2);
        LDP(void *, arg0, 8) = NULL;
    }
    if ((LD(u8, arg0, 0x19) != 0) && (temp_r0_3 = LDP(void *, arg0, 0x14), (temp_r0_3 != NULL))) {
        vt = *temp_r0_3;
        ((void (*)(void *))vt[1])(temp_r0_3);
        LDP(void *, arg0, 0x14) = NULL;
    }
    return arg0;
}
