/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_00323098(void **, void *);
void func_003ae1e0(void **, void *);
void *func_0087c540(u32, int);
s32 strlen_00105564();
void uIDPanelScroll_vf53(void **);

typedef void VFn16(void **);
void uIDPanelScrollTradePlace_vf53(u8 *arg0) {
    void **temp_r6;
    void *temp_r0;
    s32 temp_r2;

    if ((*(void ***)(arg0 + 0x36C)) != NULL) {
        temp_r0 = func_0087c540(0x2E, 0x11B);
        temp_r6 = (*(void ***)(arg0 + 0x36C));
        if (temp_r0 == NULL) {
            VCALL(temp_r6, 0x16, VFn16)(temp_r6);
        } else {
            temp_r2 = strlen_00105564();
            func_003ae1e0(temp_r6, temp_r0);
        }
    }
    if ((*(void ***)(arg0 + 0x370)) != NULL) {
        temp_r0 = func_0087c540(0x2E, 0x11C);
        temp_r6 = (*(void ***)(arg0 + 0x370));
        if (temp_r0 == NULL) {
            VCALL(temp_r6, 0x16, VFn16)(temp_r6);
        } else {
            temp_r2 = strlen_00105564();
            func_003ae1e0(temp_r6, temp_r0);
        }
    }
    if ((*(void ***)(arg0 + 0x374)) != NULL) {
        temp_r0 = func_0087c540(0x2E, 0x11D);
        temp_r6 = (*(void ***)(arg0 + 0x374));
        if (temp_r0 == NULL) {
            VCALL(temp_r6, 0x16, VFn16)(temp_r6);
        } else {
            temp_r2 = strlen_00105564();
            func_003ae1e0(temp_r6, temp_r0);
        }
    }
    if ((*(void ***)(arg0 + 0x378)) != NULL) {
        temp_r0 = func_0087c540(0x2E, 0x11F);
        temp_r6 = (*(void ***)(arg0 + 0x378));
        if (temp_r0 == NULL) {
            VCALL(temp_r6, 0x16, VFn16)(temp_r6);
        } else {
            temp_r2 = strlen_00105564();
            func_003ae1e0(temp_r6, temp_r0);
        }
    }
    if ((*(void ***)(arg0 + 0x388)) != NULL) {
        temp_r0 = func_0087c540(0x2E, 0x11E);
        temp_r6 = (*(void ***)(arg0 + 0x388));
        if (temp_r0 == NULL) {
            VCALL(temp_r6, 0x17, VFn16)(temp_r6);
        } else {
            temp_r2 = strlen_00105564();
            func_00323098(temp_r6, temp_r0);
        }
    }
    if ((*(void ***)(arg0 + 0x38C)) != NULL) {
        temp_r0 = func_0087c540(0x2E, 0x120);
        temp_r6 = (*(void ***)(arg0 + 0x38C));
        if (temp_r0 == NULL) {
            VCALL(temp_r6, 0x17, VFn16)(temp_r6);
        } else {
            temp_r2 = strlen_00105564();
            func_00323098(temp_r6, temp_r0);
        }
    }
    uIDPanelScroll_vf53((void **)arg0);
}
