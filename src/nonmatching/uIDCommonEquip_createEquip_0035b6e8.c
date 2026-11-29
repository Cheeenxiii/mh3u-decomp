/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
extern s32 func_0057e268(void *obj, s32 a, s32 b, u8 *e, void *buf);
extern s32 func_00580784(void *obj, void *buf, s32 e);
extern void uIDCommonEquip_initEquipText(void *self);
extern void uIDCommonEquip_initEquip_0034dde0(void *self);
extern void func_0057efac(void *obj, void *buf, s32 e);
extern void func_003586dc(void *self, s32 a, s32 b, s32 c, s32 d);
extern void func_00362d1c(void *self, s32 a, void *obj, s32 z, void *buf, s32 flag, s32 e, s32 f, s32 g);
extern void resetStatus(void *obj, s32 e);
static __inline void body(void *self, s32 a, void *obj, void *buf, s32 flag, u8 e, s32 z) {
    if (func_00580784(obj, buf, e) == 1) return;
    if (flag == 0) uIDCommonEquip_initEquip_0034dde0(self);
    else uIDCommonEquip_initEquipText(self);
    func_0057efac(obj, buf, e);
    func_003586dc(self, a, 0, (u8)flag, 0);
    func_00362d1c(self, a, obj, z, buf, (u8)flag, e, z, 8);
    resetStatus(obj, e);
}
void uIDCommonEquip_createEquip_0035b6e8(void *self, s32 a, void *obj, s32 b, s32 flag, u8 e) {
    u8 buf[0x18];
    if (func_0057e268(obj, b, 0, &e, buf) == 1) return;
    body(self, a, obj, buf, flag, e, 0);
}
