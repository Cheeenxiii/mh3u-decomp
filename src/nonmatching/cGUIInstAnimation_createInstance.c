/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/cGUIInstAnimation.h"

#define DAT_00a1e504 ((void *)0x02d89c28u)
#define DAT_00a1e508 0.0f
#define DAT_00a1e50c (-5.42101086242752217003726400434970855712890625e-20f)
#define DAT_00a1e510 (-4294967296.0f)
#define DAT_00a1e514 ((void *)0x035a05a4u)

typedef struct
{
    void **vtable;
} cGUIInstAnimationManager;

typedef struct
{
    u8 pad0[0x1c];
    u32 field_1c;
} cGUIInstAnimationData;

typedef struct
{
    u8 pad0[0xdc];
    f32 field_dc;
    f32 field_e0;
    u32 field_e4;
    u32 field_ec;
    u32 field_f0;
    u32 field_f4;
    u32 field_f8;
} cGUIInstAnimationLayout;

typedef void *(*cGUIInstAnimationCreateFunc)(void *, u32, u32, u32);

extern void *FUN_00105828(void *);
extern cGUIInstAnimation *FUN_00293b2c(cGUIInstAnimation *);

/* name: createInstance */
void cGUIInstAnimation_createInstance(void)
{
    cGUIInstAnimationManager *manager;
    cGUIInstAnimation *animation;
    cGUIInstAnimationLayout *layout;

    manager = (cGUIInstAnimationManager *)FUN_00105828(DAT_00a1e504);
    animation = (cGUIInstAnimation *)
        ((cGUIInstAnimationCreateFunc)manager->vtable[9])(
            manager,
            0x100,
            0x10,
            ((cGUIInstAnimationData *)DAT_00a1e504)->field_1c);

    if (animation != 0)
    {
        animation = FUN_00293b2c(animation);
        layout = (cGUIInstAnimationLayout *)animation;

        animation->Speed = DAT_00a1e510;
        layout->field_dc = DAT_00a1e508;
        layout->field_e0 = DAT_00a1e50c;
        layout->field_ec = 0xffffffff;
        layout->field_e4 = layout->field_e4 & 0xfffffe00u;
        *(void **)animation = DAT_00a1e514;
        layout->field_f4 = 0;
        layout->field_f0 = 0xffffffff;
        layout->field_f8 = 0;
    }
}
