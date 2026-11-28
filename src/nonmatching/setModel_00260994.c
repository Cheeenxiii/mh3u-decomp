/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_0097dff4(u32);
void func_0097e030(s32);
s32 func_00a44024(s32);
s32 func_00a440c0(s32, s32);

void setModel_00260994(u8 *arg0, u8 *arg1) {
    void *volatile zero = NULL;
    if ((*(void **)((u8 *)(arg0) + 0x34)) != NULL) {
        func_0097e030(*(s32 *)((u8 *)(arg0) + 0x34));
        (*(void **)((u8 *)(arg0) + 0x34)) = zero;
    }
    if ((*(s32 *)((u8 *)(arg0) + 0x38)) != 0) {
        func_00a44024(*(s32 *)((u8 *)(arg0) + 0x38));
        (*(s32 *)((u8 *)(arg0) + 0x38)) = (s32)zero;
    }
    (*(void **)((u8 *)(arg0) + 0x34)) = arg1;
    if (arg1 != NULL) {
        (*(s32 *)((u8 *)(arg0) + 0x38)) = func_00a440c0((*(s32 *)((u8 *)(arg1) + 0x7C)) * 0x30, (s32)zero);
        func_0097dff4((u32)arg1);
    }
}
