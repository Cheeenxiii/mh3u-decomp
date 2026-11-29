/* Not matching yet: equivalent code, a few instructions differ. */
/* name: callVTableMethod0x5C */
#include "types.h"

typedef struct {
    void (*method_0x5C)(void);
} VTable;

void func_003defb0(u8 *arg0, s32 arg1) {
    s32 i;
    VTable **vtable_ptr;

    if (arg1 != 1) {
        i = 0;
        do {
            vtable_ptr = (VTable **)(arg0 + i * 4 + 0x358);
            if (*vtable_ptr != NULL) {
                (*vtable_ptr)->method_0x5C();
            }
            i++;
        } while (i < 8);

        vtable_ptr = (VTable **)(arg0 + 0x3A8);
        if (*vtable_ptr != NULL) {
            (*vtable_ptr)->method_0x5C();
        }

        if (arg1 == 2) {
            goto block_29;
        }
    }

    i = 0;
    do {
        vtable_ptr = (VTable **)(arg0 + i * 8 + 0x2E0);
        if (*vtable_ptr != NULL) {
            (*vtable_ptr)->method_0x5C();
        }

        vtable_ptr = (VTable **)(arg0 + i * 8 + 0x2E4);
        if (*vtable_ptr != NULL) {
            (*vtable_ptr)->method_0x5C();
        }
        i++;
    } while (i < 5);

    vtable_ptr = (VTable **)(arg0 + 0x2C4);
    if (*vtable_ptr != NULL) {
        (*vtable_ptr)->method_0x5C();
    }

    vtable_ptr = (VTable **)(arg0 + 0x2C8);
    if (*vtable_ptr != NULL) {
        (*vtable_ptr)->method_0x5C();
    }

    vtable_ptr = (VTable **)(arg0 + 0x2B0);
    if (*vtable_ptr != NULL) {
        (*vtable_ptr)->method_0x5C();
    }

    vtable_ptr = (VTable **)(arg0 + 0x2B4);
    if (*vtable_ptr != NULL) {
        (*vtable_ptr)->method_0x5C();
    }

    vtable_ptr = (VTable **)(arg0 + 0x2B8);
    if (*vtable_ptr != NULL) {
        (*vtable_ptr)->method_0x5C();
    }

    vtable_ptr = (VTable **)(arg0 + 0x3A8);
    if (*vtable_ptr != NULL) {
        (*vtable_ptr)->method_0x5C();
    }

    if (arg1 == 3) {
        return;
    }

block_29:
    vtable_ptr = (VTable **)(arg0 + 0x2BC);
    if (*vtable_ptr != NULL) {
        (*vtable_ptr)->method_0x5C();
    }

    vtable_ptr = (VTable **)(arg0 + 0x2C0);
    if (*vtable_ptr != NULL) {
        (*vtable_ptr)->method_0x5C();
    }

    i = 0;
    do {
        vtable_ptr = (VTable **)(arg0 + i * 4 + 0x378);
        if (*vtable_ptr != NULL) {
            *(s32 *)((u8 *)(*vtable_ptr) + 0xE4) = 0;
            (*vtable_ptr)->method_0x5C();
        }
        i++;
    } while (i < 4);
}
