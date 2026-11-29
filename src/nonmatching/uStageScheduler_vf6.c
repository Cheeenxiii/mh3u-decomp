/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

typedef struct {
    u8 pad0[0x30];
    u32 count;
    u8 pad34[0x10];
    u32 field_0x44;
    u8 pad48[0x8];
    u32 field_0x50;
    u8 pad54[0x1];
    u8 mLoop;
} uStageScheduler;

typedef struct {
    u32 field_0;
    u32 field_4;
} Entry;

extern P(u8 *) DAT_003c54b8;
extern P(u32 *) DAT_003c54bc;
extern P(u32) DAT_003c54ec;

extern int strlen_00105564(u32 *p);
extern void strcpy_00102d60(u32 *dst, u32 *src);
extern u32 func_001056f0(const char *path, u32 *p);
extern int decRefCount(int *p);

void uStageScheduler_vf6(uStageScheduler *self)
{
    u32 i;
    u32 n;
    Entry *e;
    u32 *puVar7;
    int *piVar6;
    int iVar4;
    int *piVar5;

    i = 0;
    n = self->count;
    if (n != 0) {
        do {
            e = (Entry *)(self->field_0x44 + i * 0x44);
            if ((e->field_4 & 0xff) == 2) {
                *(u32 *)(e->field_0 + 4) = 9;
            }
            i++;
        } while (i < self->count);
    }
    if ((*(u8 *)(*DAT_003c54b8 + 0xed) == 0x1b) &&
        (*(u8 *)(*DAT_003c54b8 + 0xee) == 0) &&
        (self->field_0x50 != 0)) {
        puVar7 = (u32 *)(self->field_0x50 + 8);
        if ((puVar7 == 0) || (iVar4 = strlen_00105564(puVar7), iVar4 == 0)) {
            piVar6 = 0;
        } else {
            piVar6 = (int *)*DAT_003c54bc;
            piVar6 = (int *)(*(int (**)(int *, int, int))(*piVar6 + 0x20))(piVar6, iVar4 + 0xc, 0x10);
            *piVar6 = 1;
            piVar6[1] = iVar4;
            strcpy_00102d60((u32 *)(piVar6 + 2), puVar7);
        }
        if (piVar6 == 0) {
            puVar7 = DAT_003c54ec;
        } else {
            puVar7 = (u32 *)(piVar6 + 2);
        }
        i = func_001056f0("stage\\minato\\minato-a00\\sdl\\minato-a00-a03", puVar7);
        if (i == 0) {
            self->mLoop = 0;
        }
        if ((piVar6 != 0) && (iVar4 = decRefCount(piVar6), iVar4 == 0)) {
            piVar5 = (int *)*DAT_003c54bc;
            (*(void (**)(int *, int *))(*piVar5 + 0x2c))(piVar5, piVar6);
            return;
        }
    }
}
