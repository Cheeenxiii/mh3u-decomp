/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

extern s32 data_00b7261c;
extern P(void *) data_00cb9148;

typedef s32 VFn1(void *);
typedef s32 VFnB(void **, u8 *);
void release_00afb2b4(u8 *arg0) {
    void **temp_r0;
    void **temp_r0_2;
    void **temp_r0_3;

    temp_r0 = LDP(void *, arg0, 4);
    LDP(s32, arg0, 0) = &data_00b7261c;
    if (temp_r0 != NULL) {
        VCALL(temp_r0, 0x1, VFn1)(temp_r0);
        LDP(void *, arg0, 4) = NULL;
    }
    temp_r0_2 = LDP(void *, arg0, 0xC);
    if (temp_r0_2 != NULL) {
        VCALL(temp_r0_2, 0x1, VFn1)(temp_r0_2);
        LDP(void *, arg0, 0xC) = NULL;
    }
    temp_r0_3 = LDP(void *, arg0, 8);
    if (temp_r0_3 != NULL) {
        VCALL(temp_r0_3, 0x1, VFn1)(temp_r0_3);
        LDP(void *, arg0, 8) = NULL;
    }
    VCALL(data_00cb9148, 0xB, VFnB)(data_00cb9148, arg0);
}
