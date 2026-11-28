#include "types.h"
extern s32 func_0057e268(void *obj, s32 a, s32 b, u8 *e, void *buf);
extern void uIDCommonEquip_initEquipText(void *self);
extern void uIDCommonEquip_initEquip_0034dde0(void *self);
extern void func_0057efac(void *obj, void *buf, s32 e);
extern s32 uIDCommonEquip_drawEquipInfo(void *self, void *obj, void *buf, s32 flag, s32 e);
extern void resetStatus(void *obj, s32 e);
static __inline s32 body(void *self, void *obj, void *buf, s32 flag, u8 e) {
    s32 r;
    if (flag == 0) uIDCommonEquip_initEquip_0034dde0(self);
    else uIDCommonEquip_initEquipText(self);
    func_0057efac(obj, buf, e);
    r = uIDCommonEquip_drawEquipInfo(self, obj, buf, flag, e);
    resetStatus(obj, e);
    return r;
}
static __inline s32 body2(void *self, void *obj, s32 a, s32 b, s32 flag, u8 e) {
    u8 buf[0x18];
    s32 r;
    r = func_0057e268(obj, a, b, &e, buf);
    if (r == 1) return r;
    return body(self, obj, buf, flag, e);
}
s32 func_00358624(void *self, void *obj, s32 a, s32 flag, u8 e) {
    return body2(self, obj, a, 0, flag, e);
}
