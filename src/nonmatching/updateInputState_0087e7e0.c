#include "types.h"
#include "ptr.h"

typedef struct Vec3 { f32 x, y, z; } Vec3;
typedef struct Vec4 { f32 x, y, z, w; } Vec4;

/* sPad::Pad as embedded in sPad (+0x2C); see decomp/time/mt_time.h */
typedef struct sPad_Pad {
    P(void) vtbl;
    u8 Be_flag;            /* 0x04 */
    u8 Rno;
    s8 Pad_no;
    u8 Kind;               /* 0x07 */
    u8 pad_08[0x14];
    u16 RepeatStart;       /* 0x1C frames before auto-repeat */
    u16 RepeatNext;        /* 0x1E */
    u8 pad_20[0x40];
    u32 On;                /* 0x60 */
    u8 pad_64[0x26];
    u16 Tx;                /* 0x8A */
    u16 Ty;                /* 0x8C */
    u8 pad_8E[2];
} sPad_Pad;

typedef struct Accel { u8 pad[0x60]; Vec3 acc; u8 pad6C[4]; Vec3 rate; u8 pad7C[0x2F]; u8 enabled; } Accel;
typedef struct Gyro { u8 pad[0x1508]; Vec3 angle; u8 pad1514[4]; Vec3 rate; } Gyro;

typedef struct sPad {
    u8 base[0x2C];
    sPad_Pad mPad;              /* 0x02C */
    u8 pad_0BC[0x218 - 0xBC];
    P(Accel) mpAccel;           /* 0x218 */
    P(Gyro) mpGyro;             /* 0x21C */
} sPad;

typedef struct AppPadState {
    u32 on;                     /* 0xD4 */
    u32 old;                    /* 0xD8 */
    u32 trg;                    /* 0xDC */
    u32 rel;                    /* 0xE0 (touch = 0x10000) */
    u8 pad_E4[0x1C];
    u16 touchX;                 /* 0x100 */
    u16 touchY;                 /* 0x102 */
    u8 pad_104[0x10];
    u32 rep;                    /* 0x114 */
    u16 repCount;               /* 0x118 */
    u8 pad_11A[2];
    u32 inject;                 /* 0x11C bits ORed into on for one frame */
    u16 inject2;                /* 0x120 */
    u8 pad_122[2];
    u32 inject3;                /* 0x124 */
} AppPadState;

typedef struct sAppPad {
    u8 base[0x20];
    u32 mDeltaTime;             /* 0x020 */
    u8 pad_024[0xB0];
    AppPadState in;             /* 0x0D4 */
    Vec3 accel;                 /* 0x128 */
    u8 pad_134[4];
    Vec4 accelRate;             /* 0x138 */
    Vec4 gyroAngle;             /* 0x148 */
    Vec4 gyroRate;              /* 0x158 */
} sAppPad;

extern sPad *data_00ca8960;
u32 convertButtonBits(u32 hidBits);
void calcDistance_0087e9dc(sAppPad *self, s32 locked);
void func_0087ebe4(sAppPad *self);


static void setVec4(Vec4 *d, const Vec3 *v)
{
    d->x = v->x;
    d->y = v->y;
    d->z = v->z;
    d->w = 0.0f;
}

void updateInputState_0087e7e0(sAppPad *self, s32 locked)
{
    AppPadState *in = &self->in;
    u32 *inject = &self->in.inject;
    sPad *pad;
    Accel *acc;

    in->old = in->on;
    pad = data_00ca8960;
    if (!locked && pad->mPad.Be_flag && pad->mPad.Kind)
        in->on = convertButtonBits(pad->mPad.On);
    else
        in->on = 0;
    in->on = *inject | in->on;
    in->trg = in->on & ~in->old;
    in->rel = in->old & ~in->on;
    in->rep = 0;
    pad = data_00ca8960;
    if (!locked && pad->mPad.Be_flag && pad->mPad.Kind && in->old == in->on) {
        u32 n = in->repCount + self->mDeltaTime;
        if (pad->mPad.RepeatStart > n) {
            in->repCount = n;
        } else {
            in->repCount = pad->mPad.RepeatNext;
            in->rep = in->on;
        }
    } else {
        in->repCount = 0;
    }
    if (in->on & 0x10000) {
        in->touchX = pad->mPad.Tx;
        in->touchY = pad->mPad.Ty;
    }
    acc = pad->mpAccel;
    if (acc && acc->enabled) {
        self->accel = acc->acc;
        setVec4(&self->accelRate, &pad->mpAccel->rate);
    }
    if (data_00ca8960->mpGyro && ((u8 *)data_00ca8960->mpGyro)[0x15A1]) {
        setVec4(&self->gyroAngle, &data_00ca8960->mpGyro->angle);
        setVec4(&self->gyroRate, &data_00ca8960->mpGyro->rate);
    }
    calcDistance_0087e9dc(self, locked);
    func_0087ebe4(self);
    self->in.inject = 0;
    self->in.inject2 = 0;
    self->in.inject3 = 0;
}
