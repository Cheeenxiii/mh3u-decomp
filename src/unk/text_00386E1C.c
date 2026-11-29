typedef struct { char pad[0x14]; float dt; char p2[0x1d8]; float t0; float t1; } O;
extern void func_00535fa8(O *self, int a, int b);
extern void *findEntryIndex_00a2dd74(O *self, int id);
extern void cGUIInst_playSequence(void *it, int a, int b);
extern const float data_00b09988;
void func_00386e1c(O *self, int mode)
{
    void *a, *b;
    func_00535fa8(self, 0x21, 0);
    func_00535fa8(self, 0x20, 0);
    a = findEntryIndex_00a2dd74(self, 0xf);
    b = findEntryIndex_00a2dd74(self, 0xe);
    self->t0 -= self->dt;
    self->t1 -= self->dt;
    if (!(self->t0 > 0.0f)) {
        cGUIInst_playSequence(a, 0, 0);
        self->t0 = 0.0f;
    }
    if (!(self->t1 > 0.0f)) {
        cGUIInst_playSequence(b, 0, 0);
        self->t1 = 0.0f;
    }
    switch (mode) {
    case 1:
        cGUIInst_playSequence(a, 1, 1);
        self->t0 = data_00b09988;
        self->t1 = 0.0f;
        break;
    case 2:
        cGUIInst_playSequence(b, 1, 1);
        self->t0 = 0.0f;
        self->t1 = data_00b09988;
        break;
    }
}
