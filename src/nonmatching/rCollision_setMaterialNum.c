/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/rCollision.h"

extern u8 DAT_0014de60;
extern void **FUN_00105828(void *);
extern void *memcpy(void *, const void *, u32);

/* name: setMaterialNum */
void rCollision_setMaterialNum(rCollision *this, u32 materialNum)
{
    void **heap;
    void *newMaterial = NULL;
    void *oldMaterial;
    u32 copyNum;

    if (materialNum != 0) {
        heap = FUN_00105828(&DAT_0014de60);
        newMaterial = (*(void *(*)(void *, u32, u32))heap[8])(
            heap, materialNum << 5, 0x10);

        if (newMaterial != NULL) {
            oldMaterial = *(void **)((u8 *)this + 0xB8);

            if (oldMaterial != NULL) {
                copyNum = ((u16)materialNum < this->MaterialNum)
                    ? (u16)materialNum
                    : this->MaterialNum;
                memcpy(newMaterial, oldMaterial, copyNum << 5);
            }
        }
    }

    oldMaterial = *(void **)((u8 *)this + 0xB8);
    if (oldMaterial != NULL) {
        heap = FUN_00105828(&DAT_0014de60);
        (*(void (*)(void *, void *))heap[11])(heap, oldMaterial);
        *(void **)((u8 *)this + 0xB8) = NULL;
    }

    *(void **)((u8 *)this + 0xB8) = newMaterial;
    this->MaterialNum = materialNum;
}
