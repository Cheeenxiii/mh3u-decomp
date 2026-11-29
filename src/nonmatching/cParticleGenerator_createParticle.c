/* Not matching yet: equivalent code, a few instructions differ. */
/* name: createParticle */

#include "types.h"
#include "game/cParticleGenerator.h"

typedef struct CreateParticleNode {
    struct CreateParticleNode *prev;
    struct CreateParticleNode *next;
    u8 pad08[2];
    u16 id;
    union {
        u32 word;
        u8 bytes[4];
    } state;
    f32 value10;
    u32 value14;
    u8 pad18[0x34];
    u32 value4c;
} CreateParticleNode;

typedef struct ParticleGeneratorAccess {
    u8 pad00[0xa8];
    CreateParticleNode *freeHead;
    CreateParticleNode *freeTail;
    CreateParticleNode *activeHead;
    CreateParticleNode *activeTail;
    f32 defaultValue;
} ParticleGeneratorAccess;

void cParticleGenerator_createParticle(cParticleGenerator *this, u16 id)
{
    ParticleGeneratorAccess *self = (ParticleGeneratorAccess *)this;
    CreateParticleNode *particle = self->activeHead;
    CreateParticleNode *next;
    f32 value;

    if (particle == NULL) {
        return;
    }

    next = particle->next;
    self->activeHead = next;
    if (next == NULL) {
        self->activeTail = NULL;
    } else {
        self->activeTail->prev = NULL;
    }

    if (self->freeHead == NULL) {
        particle->prev = NULL;
        self->freeTail = particle;
        self->freeHead = particle;
    } else {
        particle->prev = self->freeTail;
        self->freeTail->next = particle;
        self->freeTail = particle;
    }
    particle->next = NULL;

    value = self->defaultValue;
    particle->id = id;
    particle->state.word = (particle->state.word & 0xfeffffffU) | 0x06000000U;
    particle->value14 = 0;
    particle->value10 = value;
    particle->value4c = 0;
    particle->state.bytes[2] = 0;
    particle->state.word &= 0xf7ffffffU;
}
