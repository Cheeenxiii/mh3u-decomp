typedef struct V{float x,y,z;}V;
void addScaledVector_0082b268(char *self, float dt){  V *pos=(V*)(((char *)(*(char **)(self + 0x1a48)))+0x38); V *vel=(V*)(((char *)(*(char **)(self + 0x1a48)))+0x260); V v, d; float k; v = *vel; v.x *= dt; v.y *= dt; v.z *= dt; k = *(float *)(self + 0x14) * 0.5f; v.x *= k; v.y *= k; v.z *= k; pos->x += v.x; pos->y += v.y; pos->z += v.z; }
