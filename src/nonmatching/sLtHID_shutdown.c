/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/sLtHID.h"

void func_00621278(s32 arg0);
void func_0062276c(u8 *arg0);
void **func_0053d15c(void);
void sendSyncRequest_0050a8f0(s32 *arg0);
extern s32 data_00ca8d88;

/* name: shutdown */
void sLtHID_shutdown(u8 *arg0) {
    if (*(s32 *)(arg0 + 0x414) == 2) {
        func_0062276c(arg0);

        {
            void **temp_r0 = *(void ***)(arg0 + 0x290);
            *(s32 *)(arg0 + 0x3f8) = 0;
            if (temp_r0 != NULL) {
                (*(void (**)(void *))((u8 *)*temp_r0 + 4))(temp_r0);
                *(void ***)(arg0 + 0x290) = NULL;
            }
        }

        {
            void **temp_r0 = func_0053d15c();
            if (temp_r0 != NULL) {
                (*(void (**)(void *))((u8 *)*temp_r0 + 4))(temp_r0);
                *(void ***)(arg0 + 0x28c) = NULL;
            }
        }

        sendSyncRequest_0050a8f0(&data_00ca8d88);
        func_00621278((s32)arg0);
        *(s32 *)(arg0 + 0x414) = 0;
    }
}
