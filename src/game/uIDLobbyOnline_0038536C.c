typedef struct O O;
struct O { void (**vt)(O *); };
extern void updateState_0054937c(O *self, float dt);
void uIDLobbyOnline_vf58(O *self)
{
    updateState_0054937c(self, 1.0f);
    self->vt[0x108 / 4](self);
}
