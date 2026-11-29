#include "types.h"
#include "game/uEm034.h"

s32 uEnemy_loadEffectSequence(u8 *self);
/* name: handleEvent */
extern s32 data_00c1bff8;
void func_008399c8(s32 arg0, s32 arg1);
void func_0083e044(void *self, s32 i);
s32 func_008586ec(s32 arg0, s32 arg1, s32 arg2);
void setFlags_00833fac(s32 arg0, s32 arg1);

void func_0079c288(u8 *self) {
    if ((*(u8 *)((u8 *)((*(void **)((u8 *)(self) + 0x1A48))) + 3)) == 0x4D) {
        uEnemy_loadEffectSequence(self);
    }
}

void uEm034_vf52(uEm034 *this, s32 arg1, s32 arg2) {
    
    

    if (func_008586ec((s32)this, 0xA, 0x7D) == 0 &&
        func_008586ec((s32)this, 0xB, 0x25) == 0 &&
        *(u8 *)((u8 *)((void *)(*(void **)(((u8 *)((u8 *)this + 0x1800)) + 0x248))) + 0xDF) != 0xE &&
        func_008586ec((s32)this, 0xB, 0x10) == 0 &&
        func_008586ec((s32)this, 0xB, 0x11) == 0 &&
        func_008586ec((s32)this, 0xB, 0x12) == 0 &&
        *(s32 *)((u8 *)((void *)(*(void **)(((u8 *)((u8 *)this + 0x1800)) + 0x248))) + 0x924) != -1) {
        func_0083e044(this, *(s32 *)((u8 *)((void *)(*(void **)(((u8 *)((u8 *)this + 0x1800)) + 0x248))) + 0x924));
        *(s32 *)((u8 *)((void *)(*(void **)(((u8 *)((u8 *)this + 0x1800)) + 0x248))) + 0x924) = -1;
    }

    if (arg1 == 10) {
        if (arg2 == 0x7D || arg2 == 0x2A) {
            setQuestFlag(data_00c1bff8, *(s16 *)((u8 *)((void *)(*(void **)(((u8 *)((u8 *)this + 0x1800)) + 0x248))) + 0x1C));
        }
    } else if (arg1 == 2) {
        if (arg2 == 0x13) {
            func_008399c8((s32)this, 4);
            return;
        }
    }
    setFlags_00833fac((s32)this, 4);
}
