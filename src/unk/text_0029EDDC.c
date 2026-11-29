#include "types.h"
typedef struct { s32 ref; s32 len; char s[1]; } Str;
extern void func_0093a410(Str **s, const char *t);
extern void MtString_dtor(Str **s);
extern __softfp void formatText(Str **s, s32 a, s32 c, s32 d, f32 e);
extern __softfp s32 func_0029ed54(void *self, s32 a, Str **s, s32 b, f32 f);
static __inline void sinit(Str **s, const char *t) { func_0093a410(s, t); }
__softfp s32 func_0029eddc(void *self, s32 a, s32 b, s32 c, s32 d, f32 e, f32 f) { Str *s; sinit(&s, "");     formatText(&s, a, c, d, e);
    if (s && s->len) { s32 r = func_0029ed54(self, a, &s, b, f); MtString_dtor(&s); return r; }
    MtString_dtor(&s); return 0; }
