/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateQuestStatus */
#include "types.h"

u8 *ScopedLock_ctor_004f6678(u8 *, u8 *);
u8 *ScopedLock_dtor_004f66e4(u8 *);
s32 func_004f04ec(void);
u8 func_004f06b0(void);
s32 func_004f58cc(void);
s32 func_004f5950(void);
s32 func_004f7edc(u8 *, s32, s32);
s32 func_00a2b2c0(s32);
s32 isValidQuestIndex(s32);
extern u8 data_00caa18c;
extern s32 data_00d9519c;
extern s32 data_00d951cc;

void func_004f7818(s32 arg0) {
    u8 sp4[12];
    s32 temp_r6;
    u32 var_r5;
    u8 *var_r0;
    u8 *var_r7;
    u8 *var_r4;

    var_r7 = NULL;
    if (data_00caa18c == 0) {
        ScopedLock_ctor_004f6678(sp4, (u8 *)&data_00d9519c);
        if (isValidQuestIndex(0) != 0) {
            var_r0 = *(u8 **)((u8 *)&data_00d951cc + 0x14);
            if (var_r0 != NULL) {
                var_r0 = *(u8 **)(var_r0 + 0xC);
            }
            if (var_r0 != NULL) {
                var_r7 = *(u8 **)(var_r0 + 8);
            }
            if (var_r7 != NULL && func_00a2b2c0(*(s32 *)(var_r7 + 0xC)) == 0 &&
                func_00a2b2c0(*(s32 *)(var_r7 + 0xC)) == 0) {
                func_004f58cc();
                ScopedLock_dtor_004f66e4(sp4);
                func_004f7edc(var_r7, arg0, 0);
                func_004f5950();
                return;
            }
        }
        ScopedLock_dtor_004f66e4(sp4);
        return;
    }
    temp_r6 = func_004f04ec();
    var_r5 = 0;
    do {
        if (isValidQuestIndex(var_r5) != 0) {
            func_004f06b0();
            ScopedLock_ctor_004f6678(sp4, (u8 *)&data_00d9519c);
            if (isValidQuestIndex(0) != 0) {
                var_r0 = *(u8 **)((u8 *)&data_00d951cc + 0x14);
                if (var_r0 != NULL) {
                    var_r0 = *(u8 **)(var_r0 + 0xC);
                }
                if (var_r0 != NULL) {
                    var_r4 = *(u8 **)(var_r0 + 8);
                } else {
                    var_r4 = NULL;
                }
                if (var_r4 != NULL && func_00a2b2c0(*(s32 *)(var_r4 + 0xC)) == 0 &&
                    func_00a2b2c0(*(s32 *)(var_r4 + 0xC)) == 0) {
                    func_004f58cc();
                    ScopedLock_dtor_004f66e4(sp4);
                    func_004f7edc(var_r4, arg0, 0);
                    func_004f5950();
                    var_r5++;
                    continue;
                }
            }
            ScopedLock_dtor_004f66e4(sp4);
        }
        var_r5++;
    } while (var_r5 <= (u32)temp_r6);
    func_004f06b0();
}
