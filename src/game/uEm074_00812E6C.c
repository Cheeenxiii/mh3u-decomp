#include "types.h"
#include "game/uEm074.h"

void func_0097e030(s32 arg0);

typedef struct {
    u8 pad00[0x274];
    s32 mEffects[0x20];
    s32 mEffects2[4];
} uEm074EffectBlock;

typedef struct {
    u8 pad00[0x1C00];
    uEm074EffectBlock mBlock;
} uEm074EffectBase;

typedef struct {
    u8 pad00[0x98];
    s32 mEffect;
} uEm074Effect;

/* name: clearEffects */
void uEm074_vf46(uEm074 *this) {
    u32 i;
    uEm074EffectBase *base;
    uEm074Effect *effect;

    base = (uEm074EffectBase *)this;
    i = 0;
    do {
        if (base->mBlock.mEffects[i] != 0) {
            func_0097e030(base->mBlock.mEffects[i]);
            base->mBlock.mEffects[i] = 0;
        }
        i += 1;
    } while (i < 0x20U);

    i = 0;
    do {
        if (base->mBlock.mEffects2[i] != 0) {
            func_0097e030(base->mBlock.mEffects2[i]);
            base->mBlock.mEffects2[i] = 0;
        }
        i += 1;
    } while (i < 4U);

    effect = (uEm074Effect *)((u8 *)this + 0x2000);
    if (effect->mEffect != 0) {
        func_0097e030(effect->mEffect);
        effect->mEffect = 0;
    }
}
