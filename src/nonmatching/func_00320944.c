/* Not matching yet: equivalent code, a few instructions differ. */
/* name: removeDuplicateObjects */
#include "types.h"
#include "game/cAIUserProcess.h"

typedef struct {
    u8 mPadding[0x6C];
    u8 mActive;
} cAIUserState;

void func_00320944(cAIUserProcess *this) {
    s32 sp0[2];
    s32 sp8[2];
    s32 key;
    s32 temp_r3;
    void **temp_r7;
    void **var_r4;
    void **var_r4_2;
    s32 *temp_r1;

    if (((cAIUserState *)((u8 *)this + 0x7800))->mActive != 0) {
        var_r4 = *(void ***)((u8 *)this + 0x30);
        if (var_r4 != NULL) {
            do {
                temp_r7 = (*(void *(**)(void **))((u8 *)(*var_r4) + 0x2C))(var_r4);
                (*(void (**)(s32 *, void **))((u8 *)(*var_r4) + 0x18))(sp0, var_r4);
                key = sp0[1];

                for (var_r4_2 = *(void ***)((u8 *)this + 0x30);
                     var_r4_2 != NULL;
                     var_r4_2 = (*(void *(**)(void **))((u8 *)(*var_r4_2) + 0x2C))(var_r4_2)) {
                    (*(void (**)(s32 *, void **))((u8 *)(*var_r4_2) + 0x18))(sp8, var_r4_2);
                    if (sp8[1] == key) {
                        break;
                    }
                }

                if (var_r4_2 != NULL) {
                    temp_r1 = (s32 *)(*(s32 *)((u8 *)this + 0x3C) + (s32)var_r4_2);
                    if (temp_r1 != NULL) {
                        temp_r3 = temp_r1[0];
                        if (temp_r3 == 0) {
                            *(void ***)((u8 *)this + 0x30) = (void **)temp_r1[1];
                        } else {
                            *(s32 *)(*(s32 *)((u8 *)this + 0x3C) + temp_r3 + 4) = temp_r1[1];
                        }

                        if (temp_r1[1] == 0) {
                            *(s32 *)((u8 *)this + 0x34) = temp_r3;
                        } else {
                            *(s32 *)(temp_r1[1] + *(s32 *)((u8 *)this + 0x3C)) = temp_r3;
                        }

                        temp_r1[1] = 0;
                        temp_r1[0] = 0;
                        *(s32 *)((u8 *)this + 0x38) -= 1;
                    }

                    (*(void (**)(void **))((u8 *)(*var_r4_2) + 4))(var_r4_2);
                }

                var_r4 = temp_r7;
            } while (var_r4 != NULL);
        }
    }
}
