/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uIDLobbyGuildCardView.h"

s64 __aeabi_uidivmod(s32 arg0, s32 arg1);
s32 clampValue(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_003ebeb8(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
s32 func_003ebf4c(u8 *arg0, s32 arg1, s32 arg2, s32 *arg3, s32 arg4);
void func_00463418(u8 *arg0, s32 arg1, s32 arg2);
void func_0093a588(void **self);
s32 loadTexture_0093a484(s32 *arg0, s32 *arg1, s32 arg2, u32 arg3);
extern void **data_00c406a0;
extern s32 func_0046078c;
extern s32 func_00460794;

/* name: updateGuildCard */
void func_0046068c(uIDLobbyGuildCardView *arg0) {
    s32 sp4;
    s32 var_r4;
    u64 temp_r0;
    u8 *temp_r3;

    if (*(s32 *)((u8 *)arg0 + 0x330) != 0) {
        temp_r3 = *(u8 **)((u8 *)arg0 + 0x1E8);
        if (temp_r3 != NULL) {
            sp4 = 0;
            temp_r0 = __aeabi_uidivmod(*(u32 *)(temp_r3 + 0x168), 0xE10);
            var_r4 = clampValue((s32)temp_r0, 0, 0, (s32)&func_0046078c);
            temp_r0 = __aeabi_uidivmod(
                *(u32 *)(*(u8 **)((u8 *)arg0 + 0x1E8) + 0x168),
                0x3C
            );
            temp_r0 = __aeabi_uidivmod((s32)temp_r0, 0x3C);
            loadTexture_0093a484(
                &sp4,
                &func_0046078c,
                var_r4,
                (u32)(temp_r0 >> 32)
            );
            func_003ebeb8(
                (u8 *)arg0,
                *(s32 *)((u8 *)arg0 + 0x330),
                1,
                (*(s32 (**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x8C))(
                    data_00c406a0,
                    0x8E,
                    0x8C
                ),
                0
            );
            func_003ebf4c(
                (u8 *)arg0,
                *(s32 *)((u8 *)arg0 + 0x330),
                0,
                &sp4,
                0
            );
            loadTexture_0093a484(&sp4, &func_00460794, 0, (u32)&sp4);
            var_r4 = 0;
            do {
                func_00463418((u8 *)arg0, var_r4, (s32)&sp4);
                var_r4 += 1;
            } while (var_r4 < 0xC);
            func_0093a588((void **)&sp4);
        }
    }
}
