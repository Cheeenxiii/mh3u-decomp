#include "types.h"
typedef struct S { u8 pad[0x5c0]; s32 f5c0; } S;
extern void func_003d4a78(S *), createResultParts(S *), func_003d70ac(S *), initUi(S *), func_003d79e4(S *), func_003d4fa0(S *), func_003d69fc(S *), func_003d5e18(S *), func_003d6d54(S *), func_003d5648(S *), func_003d5984(S *), func_003d9650(S *);
extern void updateState_0054937c(S *self, f32 t);
void uIDMakeCharacter_updateState_003de258(S *self)
{
    switch (self->f5c0) {
    case 0: func_003d4a78(self); break;
    case 1: createResultParts(self); break;
    case 2: func_003d70ac(self); break;
    case 3: initUi(self); break;
    case 4: func_003d79e4(self); break;
    case 5: func_003d4fa0(self); break;
    case 6: func_003d69fc(self); break;
    case 7: func_003d5e18(self); break;
    case 8: func_003d6d54(self); break;
    case 9: func_003d5648(self); break;
    case 10: func_003d5984(self); break;
    case 11: func_003d9650(self); break;
    default: return;
    }
    updateState_0054937c(self, 0.0f);
}
