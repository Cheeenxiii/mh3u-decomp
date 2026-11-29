#include "types.h"
#include "ptr.h"

typedef int s32; typedef unsigned char u8; typedef unsigned int u32; typedef float f32;
typedef struct { f32 x, y, z, w; } V4;
typedef V4 FnSample(u8 *, void *, f32);
typedef f32 FnGetTime(u8 *);
typedef struct { s32 size; FPTR(FnGetTime) getTime; FPTR(FnSample) sample; } Ent;
typedef struct { u32 type:8; u32 rest:24; u8 p4[8]; P(void) first; V4 value; P(void) param; } Track;
typedef struct { P(Track) trk; f32 time; P(u8) key; } Self;
extern Ent data_00b3cb88[];
// From albw-decomp-ai (MIT, (c) its authors): src/work5/templater/gen/func_0068A368.cpp
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16;
typedef unsigned int u32; typedef int s32; typedef float f32;
f32 func_0087c2a0() { return 0.0f; }

V4 updateLerp(Self *self, f32 t) {
    Track *trk = self->trk;
    Ent *e;
    u8 *key;
    f32 d, cur;
    u32 type;
    if (trk == 0) { V4 r; r.x = 0.0f; r.y = 0.0f; r.z = 0.0f; r.w = 1.0f; return r; }
    type = trk->type;
    if (type == 2 || type == 1) return trk->value;
    e = &data_00b3cb88[type];
    if (self->time > t && self->time - t > t) {
        self->key = trk->first;
        self->time = 0.0f;
    }
    if (self->time <= t) {
        u8 *k1 = self->key;
        d = CALL_FPTR(e->getTime)(k1);
        while (d != 0.0f) {
            f32 n = self->time + d;
            s32 sz;
            if (n > t) return CALL_FPTR(e->sample)(k1, trk->param, (t - self->time) / d);
            sz = e->size;
            self->time = n;
            k1 += sz;
            self->key = k1;
            d = CALL_FPTR(e->getTime)(k1);
        }
        key = k1;
    } else {
        void *f = trk->first;
        key = self->key;
        while (f != (void *)self) {
            key -= e->size;
            d = CALL_FPTR(e->getTime)(key);
            self->time -= d;
            self->key = key;
            if (self->time <= t) return CALL_FPTR(e->sample)(key, trk->param, (t - self->time) / d);
            f = trk->first;
        }
    }
    return CALL_FPTR(e->sample)(key, trk->param, 0.0f);
}

f32 func_0087c2ac(u8 *arg0) {
    return (f32) (LD(u32, arg0, 0xC));
}
