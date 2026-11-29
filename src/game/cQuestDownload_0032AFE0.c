#include "types.h"
#include "ptr.h"

void **MtDTI_allocator(s32 *);
s32 func_002c9ba0(void **, void **);
extern s32 cQuestDownload_DTI;
extern s32 cQuestDownload_vftable;

typedef s32 VFn1(void **);
typedef s32 VFnB(void **, u8 *);
void cQuestDownload_dtor(u8 *arg0) {
    void **temp_r0;
    void **temp_r0_2;
    void **temp_r0_3;
    void **temp_r0_4;

    temp_r0 = LDP(void *, arg0, 0xC);
    LDP(s32, arg0, 0) = (s32 *)&cQuestDownload_vftable;
    LD(s32, arg0, 4) = 0;
    LD(s32, arg0, 8) = 0;
    if (temp_r0 != NULL) {
        func_002c9ba0(temp_r0, LDP(void *, arg0, 0x10));
        temp_r0_2 = LDP(void *, arg0, 0xC);
        if (temp_r0_2 != NULL) {
            VCALL(temp_r0_2, 0x1, VFn1)(temp_r0_2);
        }
        temp_r0_3 = LDP(void *, arg0, 0x10);
        if (temp_r0_3 != NULL) {
            VCALL(temp_r0_3, 0x1, VFn1)(temp_r0_3);
        }
    }
    LDP(void *, arg0, 0xC) = NULL;
    LDP(void *, arg0, 0x10) = NULL;
    temp_r0_4 = MtDTI_allocator(&cQuestDownload_DTI);
    VCALL(temp_r0_4, 0xB, VFnB)(temp_r0_4, arg0);
}
