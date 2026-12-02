// uIDStartMenu state 2: the Circle Pad Pro check at boot (sub-step +0x208, timer +0x214).
//  0: option 0x1C unset -> ask (Start 47); 2 (use) -> step 3; otherwise the CPP is set aside, state 3
//  1/2: the Use / Don't Use question; 3/4: wait for the attachment (Start 49 after 3, Start 50 after 15)
//  -1: connected: after 10, "activated" (Start 52, or 53 with a low battery), option 0x1C = 2, then 7
//  5: A after "Connection failed": Start 51, option 0x1C = 1; 7: A closes, state 3 (0x14 when +0x20C)
#include "types.h"

s32 func_0058e238(u8 *game, s32 opt);
s32 func_0058eae4(u8 *game, s32 opt);
void func_0058ed98(u8 *game, s32 opt, s32 v);
void setActive_00542220(u8 *pad, s32 on);
void func_00888db4(u8 *out, u8 *mgr, s32 bank, s32 id, s32 a4, s32 a5, f32 f0, f32 f1);
void func_00527040(u8 *mgr);
void func_005261c4(u8 *mgr);
void func_00526e48(u8 *mgr, u8 *msg, s32 a);
void func_003de884(u8 *unit, s32 a);
s32 func_00a2d9c8(u8 *pad);
extern u8 *data_00ca8960;
extern u8 *data_00beb6d0;
extern u8 *data_00c1bcb0;
extern u8 *data_00ca87d8;
extern u8 *data_00c3b978;
extern u8 *data_00c406a0;
extern u8 *data_00c40728;

typedef u8 *(*GetMessage)(u8 *mgr, s32 table, s32 index);

#define I32(o) (*(s32 *)(self + (o)))
#define F32(o) (*(f32 *)(self + (o)))
#define UNIT(o) (*(u8 **)(self + 0x17000 + (o)))

typedef union { f32 f; s32 i; } FBits;

static void sound(s32 id) {
    u8 out[8];
    func_00888db4(out, data_00beb6d0, 8, id, 0, 0, 1.0f, 0.0f);
}

static u8 *message(s32 index) {
    u8 *mgr = data_00c406a0;
    return ((GetMessage)(*(u8 ***)mgr)[0x8C / 4])(mgr, 0x6A, index);
}

static void unit_b0(u8 *self, s32 a) {
    if (UNIT(0xB0) && I32(0x20C) == 1)
        func_003de884(UNIT(0xB0), a);
}

static s32 timer_past(u8 *self, s32 bits) {
    FBits t;
    t.f = F32(0x214);
    return t.i > bits;
}

static void timer_step(u8 *self) {
    u8 *clock = data_00ca87d8;
    F32(0x214) = F32(0x214) + *(f32 *)(clock + 0x5C) * (1.0f / *(f32 *)(clock + 0x2C));
}

/* "set to Don't Use" (Start 51), then step 7 */
static void dont_use(u8 *self) {
    func_00526e48(data_00c406a0, message(0x33), 1);
    func_0058ed98(data_00c3b978, 0x1C, 1);
    setActive_00542220(data_00ca8960, 0);
    I32(0x208) = 7;
}

void updateState_002b9e8c(u8 *self) {
    u8 *d;
    u32 trg;
    s32 v, c;

    switch (I32(0x208)) {
    case -1:
        if (timer_past(self, 0x41200000)) {
            unit_b0(self, 0);
            func_005261c4(data_00c406a0);
            func_00526e48(data_00c406a0, message(*(s32 *)(data_00ca8960 + 0x234) ? 0x34 : 0x35), 1);
            func_0058ed98(data_00c3b978, 0x1C, 2);
            I32(0x208) = 7;
        }
        F32(0x214) = F32(0x214) + 1.0f;
        return;
    case 0:
        I32(0x20C) = 0;
        if (func_0058e238(data_00c3b978, 0x1C) == 0) {
            I32(0x208) = 1;
            goto ask;
        }
        v = func_0058eae4(data_00c3b978, 0x1C);
        F32(0x214) = 0.0f;
        if (v == 2) {
            setActive_00542220(data_00ca8960, 1);
            I32(0x208) = 3;
            return;
        }
        setActive_00542220(data_00ca8960, 0);
        I32(0x21C) = 3;
        I32(0x218) = 3;
        I32(0x208) = 0;
        I32(0x20C) = 0;
        F32(0x214) = 0.0f;
        return;
    case 1:
    ask:
        d = data_00c40728 + 0x14;
        if (d) {
            *(u8 **)(d + 0x2C4) = message(0x2F);
            d[0x25] = 1;
            d[0x1E] = 0x20;
        }
        I32(0x208) = 2;
        unit_b0(self, 0);
        /* fall through */
    case 2:
        d = data_00c40728 + 0x14;
        trg = *(u32 *)(data_00c1bcb0 + 0x34);
        if (trg & 4) {
            sound(2);
            c = (s8)(d[0x25] - 1);
            d[0x25] = c;
            if (c < 0)
                d[0x25] = 1;
            return;
        }
        if (trg & 8) {
            sound(2);
            c = (s8)(d[0x25] + 1);
            d[0x25] = c;
            if (c > 1)
                d[0x25] = 0;
            return;
        }
        if (!(trg & 0x10))
            return;
        if (d[0x25] != 0) {
            sound(0xE);
            F32(0x214) = 0.0f;
            func_005261c4(data_00c406a0);
            dont_use(self);
            return;
        }
        sound(0xD);
        F32(0x214) = 0.0f;
        func_005261c4(data_00c406a0);
        setActive_00542220(data_00ca8960, 1);
        I32(0x208) = 3;
        unit_b0(self, 1);
        return;
    case 3:
        if (*(data_00ca8960 + 0x238)) {
            F32(0x214) = 0.0f;
            I32(0x208) = -1;
            return;
        }
        if (func_00a2d9c8(data_00ca8960) == 0)
            return;
        timer_step(self);
        if (timer_past(self, 0x40400000)) {
            unit_b0(self, 0);
            func_00526e48(data_00c406a0, message(0x31), 0);
            F32(0x214) = 0.0f;
            I32(0x208) = 4;
        }
        return;
    case 4:
        if (*(data_00ca8960 + 0x238)) {
            F32(0x214) = 0.0f;
            I32(0x208) = -1;
            return;
        }
        if (func_00a2d9c8(data_00ca8960) == 0)
            return;
        timer_step(self);
        if (*(u32 *)(data_00c1bcb0 + 0x34) & 0x20) {
            sound(0xE);
            func_005261c4(data_00c406a0);
            dont_use(self);
            return;
        }
        if (timer_past(self, 0x41700000)) {
            func_005261c4(data_00c406a0);
            func_00526e48(data_00c406a0, message(0x32), 1);
            I32(0x208) = 5;
        }
        return;
    case 5:
        if (!(*(u32 *)(data_00c1bcb0 + 0x34) & 0x10))
            return;
        sound(0xD);
        func_00527040(data_00c406a0);
        dont_use(self);
        return;
    case 7:
        if (!(*(u32 *)(data_00c1bcb0 + 0x34) & 0x10))
            return;
        sound(0xD);
        F32(0x214) = 0.0f;
        func_005261c4(data_00c406a0);
        unit_b0(self, 1);
        v = I32(0x20C);
        I32(0x21C) = v ? 0x14 : 3;
        I32(0x218) = v ? 0x14 : 3;
        I32(0x208) = 0;
        I32(0x20C) = 0;
        F32(0x214) = 0.0f;
        if (v)
            I32(0x20C) = 1;
        return;
    }
}
