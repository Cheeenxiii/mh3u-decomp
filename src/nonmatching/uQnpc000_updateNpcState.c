/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateNpcState */
#include "types.h"

u16 calcAngle_00584cd8(f32 *a, f32 *b);
u8 *func_008959c0(s32 arg0, s32 arg1);
s32 func_009776d8();
s32 func_00977820();
s32 func_009779b8(u8 *);
s32 func_009bd3f4(u8 *, s32, s32, s32);
void func_009bd638(u8 *arg0, s8 arg1);
s32 uQnpc002_setNpcState_009bd480(u8 *, s32, s32);
extern u8 *data_00c3b978;
extern s32 data_00c40738;

void uQnpc000_updateNpcState(u8 *arg0) {
    s32 temp_r6;
    u8 temp_r0_2;
    u8 temp_r1_2;
    u8 *temp_r0;
    u8 *temp_r1;
    u8 *temp_r1_3;
    u8 *temp_r4;

    temp_r4 = arg0 + 0xC00;
    temp_r1 = (*(u8 **)((u8 *)(arg0) + 0xD5C));
    if ((*(u8 *)((u8 *)(temp_r1) + 0x45)) == 0) {
        temp_r1_2 = (*(u8 *)((u8 *)(temp_r1) + 0x47));
        switch (temp_r1_2) {
        case 2:
            func_00977820();
            return;
        case 0:
            func_009776d8();
            return;
        case 1:
            temp_r0 = func_008959c0(data_00c40738, (*(s8 *)((u8 *)(data_00c3b978) + 0x2B)));
            if (temp_r0 != NULL) {
                temp_r1_3 = (*(u8 **)((u8 *)(arg0) + 0xD5C));
                temp_r6 = (*(s32 *)((u8 *)(temp_r0) + 0xD5C));
                temp_r0_2 = (*(u8 *)((u8 *)(temp_r1_3) + 5));
                switch (temp_r0_2) {
                case 1:
                    if (func_009779b8(arg0) == 0) {
                        uQnpc002_setNpcState_009bd480(arg0, 0, 2);
                        return;
                    }
                    break;
                case 0:
                    (*(u8 *)((u8 *)(temp_r1_3) + 5)) = 1U;
                    func_009bd638(arg0, 0);
                    func_009bd3f4(arg0, 0x18, 4, 0);
                    func_009779b8(arg0);
                    (*(s32 *)((u8 *)((*(u8 **)((u8 *)(temp_r4) + 0x15C))) + 0x50)) = calcAngle_00584cd8((f32 *)((*(u8 **)((u8 *)(temp_r4) + 0x15C))) + 0x10, (f32 *)(temp_r6 + 0xD8));
                    break;
                }
            }
            break;
        }
    }
}
