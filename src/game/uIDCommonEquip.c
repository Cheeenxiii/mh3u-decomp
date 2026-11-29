#include "types.h"
#include "ptr.h"
#define set(self, i, v) if (at(self, i)) cGUIInst_playSequence(at(self, i), v, 0)

s32 func_00535fa8(s32, s32, s32);
typedef struct { u8 pad[0x100]; u32 n; s32 f104, f108; P(void *) arr; } S;
extern void cGUIInst_playSequence(void *, s32, s32);
static __inline void *at(S *self, u32 i) { if (i < self->n) return self->arr[i]; return 0; }

void uIDCommonEquip_initEquipText(s32 arg0) {
    func_00535fa8(arg0, 0x2AA, 1);
    func_00535fa8(arg0, 0x2AB, 1);
    func_00535fa8(arg0, 0x2AC, 1);
    func_00535fa8(arg0, 0x2AF, 1);
    func_00535fa8(arg0, 0x2AE, 1);
}

void func_0034dddc(u8 *self) {

}

void uIDCommonEquip_initEquip_0034dde0(s32 arg0) {
    func_00535fa8(arg0, 0x2AA, 1);
    func_00535fa8(arg0, 0x2AB, 1);
    func_00535fa8(arg0, 0x2AC, 0);
    func_00535fa8(arg0, 0x2AF, 1);
    func_00535fa8(arg0, 0x2AE, 0);
}

void func_0034de48(S *self, s32 a)
{
    switch (a) {
    case 0: set(self, 1, 0); set(self, 2, 0); break;
    case 1: set(self, 1, 0x12); set(self, 2, 0x12); break;
    case 2: set(self, 1, 8); set(self, 2, 8); break;
    }
}
