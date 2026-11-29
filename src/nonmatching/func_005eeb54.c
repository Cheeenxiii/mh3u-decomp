/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void copyBoneMatrices_005dbeb4();
void func_002e877c(s32 arg0, s32 arg1);
s32 func_00590ebc(void);
s32 func_005f955c(s32 arg0, s32 arg1, u8 *);
void func_00909114(s32 arg0, u8 *arg1, s32 arg2);
extern s32 data_00c179d0;
extern s32 data_00c406c0;
extern s32 data_00c43360;

void func_005eeb54(u8 *arg0) {
    s32 temp_r5;
    u8 *temp_r4;

    temp_r4 = arg0 + 0x5000 + 0x690;
    temp_r5 = data_00c43360 + 0x18;
    func_005f955c((s32) arg0, (s32) (LD(u16, arg0, 0x58F8)), temp_r4);
    func_00909114(data_00c43360, LDP(u8, temp_r4, 0x274), temp_r5);
    copyBoneMatrices_005dbeb4(data_00c406c0, LDP(u8, temp_r4, 0x274), 2, (s32) (temp_r4 + 0xAF0), (temp_r4 + 0xB50));
    if (func_00590ebc() != 0) {
        func_002e877c(data_00c179d0, data_00c43360 + 0x18);
    }
}
