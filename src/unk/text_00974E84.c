typedef struct O O;
struct O { void (**vt)(O *); };
extern void updateState_0054937c(O *self, float dt);


void func_00974e84(O *self)
{
    updateState_0054937c(self, 1.0f);
    self->vt[0xd8 / 4](self);
}
